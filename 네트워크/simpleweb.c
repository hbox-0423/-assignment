/*
 * 학과: 전자통신공학과
 * 학번: 2020707001
 * 이름: 나경민
 * 작성일자: 2025-05-20
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <netdb.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define BUFFER_SIZE 64

int main(int argc, char *argv[]) {
    int sockfd;
    struct sockaddr_in serv_addr;
    struct hostent *host;
    char request[1024];
    char buffer[BUFFER_SIZE];
    int bytes;

    if (argc != 3) {
        fprintf(stderr, "Usage: %s <hostname> <port>\n", argv[0]);
        exit(1);
    }

    host = gethostbyname(argv[1]);
    if (host == NULL) {
        perror("gethostbyname error");
        exit(1);
    }

    sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (sockfd < 0) {
        perror("socket error");
        exit(1);
    }

    memset(&serv_addr, 0, sizeof(serv_addr));
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(atoi(argv[2]));
    memcpy(&serv_addr.sin_addr, host->h_addr, host->h_length);

    if (connect(sockfd, (struct sockaddr *)&serv_addr, sizeof(serv_addr)) < 0) {
        perror("connect error");
        close(sockfd);
        exit(1);
    }

    snprintf(request, sizeof(request),
             "GET / HTTP/1.1\r\nHost: %s\r\nConnection: close\r\n\r\n",
             argv[1]);

    if (send(sockfd, request, strlen(request), 0) < 0) {
        perror("send error");
        close(sockfd);
        exit(1);
    }

    while ((bytes = recv(sockfd, buffer, BUFFER_SIZE - 1, 0)) > 0) {
        buffer[bytes] = '\0';
        printf("%s", buffer);
    }

    if (bytes < 0) {
        perror("recv error");
    }

    close(sockfd);
    return 0;
}
