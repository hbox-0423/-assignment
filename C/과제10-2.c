#include <stdio.h>

typedef struct person {
	char name[10];
	int age;
}info;//사람 구조체

int main() {
	info p[3],f;

	for (int i = 0; i < 3; i++) {
		printf("%d번째 사람\n", i + 1);
		printf("나이 : ");
		scanf("%d", &p[i].age);
		printf("이름 : ");
		scanf("%s",&p[i].name);
	}//이름과 나이 저장
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 2 - i; j++) {
			if (p[j].age > p[j + 1].age) {	// 정렬
				f = p[j];
				p[j] = p[j + 1];
				p[j + 1] = f;
			}
		}
	}
	printf("나이  이름\n");
	for (int i = 0; i < 3; i++) {
		printf("%d  %s\n", p[i].age , p[i].name);
	}
}