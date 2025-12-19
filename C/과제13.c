#include <stdio.h>

double calc(int a[][3], int b[][3]) {//행렬곱 연산 및 출력 함수
	int mul;

	printf("결과 배열 : \n");
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			mul = 0;
			for (int k = 0; k < 3; k++) {
				mul += a[i][k] * b[k][j];
			}
			printf("%-5d", mul);
		}
		printf("\n");
	}
}

int main() {
	int a[3][3], b[3][3],t;//계산할 배열 a,b

	double(*p_func)(int, int) = calc;//함수 포인터

	printf("첫번째 배열 : \n");
	for (int i = 0; i < 3; i++){
		for (int j = 0; j < 3; j++){
			scanf("%d", &t);
			a[i][j] = t;
		}
	}

	printf("두번째 배열 : \n");
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			scanf("%d", &t);
			b[i][j] = t;
		}
	}//배열 a,b 받기

	(*p_func)(a, b);//행렬곱

	return 0;
}