
/*
 * 학과: 전자통신공학과
 * 학번: 2020707001
 * 이름: 나경민
 * 작성일자: 2025-06-04
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <netdb.h>
#include <fcntl.h>
#include <sys/socket.h>

#define BUFFER_SIZE 64

void send_cmd(int sock, const char *cmd) {
    send(sock, cmd, strlen(cmd), 0);
}

void recv_response(int sock) {
    char buffer[BUFFER_SIZE];
    int bytes;
    while ((bytes = recv(sock, buffer, BUFFER_SIZE - 1, 0)) > 0) {
        buffer[bytes] = '\0';
        printf("%s", buffer);
        if (bytes < BUFFER_SIZE - 1) break;
    }
}

int create_socket(char *ip, int port) {
    int sock;
    struct sockaddr_in addr;

    sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) {
        perror("socket");
        exit(1);
    }

    addr.sin_family = AF_INET;
    addr.sin_port = htons(port);
    inet_pton(AF_INET, ip, &addr.sin_addr);

    if (connect(sock, (struct sockaddr*)&addr, sizeof(addr)) < 0) {
        perror("connect");
        exit(1);
    }

    return sock;
}

void parse_pasv_response(char *response, char *ip, int *port) {
    int h1, h2, h3, h4, p1, p2;
    sscanf(strchr(response, '('), "(%d,%d,%d,%d,%d,%d)",
           &h1, &h2, &h3, &h4, &p1, &p2);
    sprintf(ip, "%d.%d.%d.%d", h1, h2, h3, h4);
    *port = p1 * 256 + p2;
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("사용법: %s <서버 IP>\n", argv[0]);
        return 1;
    }

    int sock = create_socket(argv[1], 21);
    char buffer[BUFFER_SIZE], data_ip[32];
    int data_port;

    // 초기 연결 응답
    recv_response(sock);

    // USER
    send_cmd(sock, "USER bongbong\r\n");
    recv_response(sock);

    // PASS
    send_cmd(sock, "PASS bongbong\r\n");
    recv_response(sock);

    // HELP
    send_cmd(sock, "HELP\r\n");
    recv_response(sock);

    // PASV + LIST
    send_cmd(sock, "PASV\r\n");
    int len = recv(sock, buffer, sizeof(buffer) - 1, 0);
    buffer[len] = '\0';
    printf("%s", buffer);
    parse_pasv_response(buffer, data_ip, &data_port);

    int data_sock = create_socket(data_ip, data_port);
    send_cmd(sock, "LIST\r\n");
    recv_response(sock);
    recv_response(data_sock);
    close(data_sock);

    // 다시 PASV + RETR
    send_cmd(sock, "PASV\r\n");
    len = recv(sock, buffer, sizeof(buffer) - 1, 0);
    buffer[len] = '\0';
    printf("%s", buffer);
    parse_pasv_response(buffer, data_ip, &data_port);

    data_sock = create_socket(data_ip, data_port);
    send_cmd(sock, "RETR simpleclient.c\r\n");
    recv_response(sock);

    FILE *fp = fopen("simpleclient_ftp.c", "wb");
    if (!fp) {
        perror("파일 열기 실패");
        exit(1);
    }

    while ((len = recv(data_sock, buffer, BUFFER_SIZE, 0)) > 0) {
        fwrite(buffer, 1, len, fp);
    }

    fclose(fp);
    close(data_sock);
    recv_response(sock);

    // QUIT
    send_cmd(sock, "QUIT\r\n");
    recv_response(sock);
    close(sock);

    return 0;
}
