#include <stdio.h>

int main() {
	FILE* fp;
	char f, g;
	int n = 0;

	printf("찾을 문자 입력 : ");
	scanf("%c", &g);//찾을 문자 입력
	printf("\n");
	fp = fopen("test.txt", "rt");
	if (fp == NULL) {//파일이 비어있을 경우 실패
		printf("실패-종료");
		return 1;
	}
	while (feof(fp) == 0) {
		fscanf(fp, "%c", &f);//문자가 끝날 때까지 파일의 문자를 입력 받음
		printf("%c", f);
		if (f == g) {//찾을 문자와 입력받은 파일의 문자가 같을 때 카운트
			n++;
		}
	}
	printf("\n\n\"%c\" 문자는 %d개 있습니다.\n", g, n);//일치하는 문자 개수 출력
	fclose(fp);
	return 0;
}