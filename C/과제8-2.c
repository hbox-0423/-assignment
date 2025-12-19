#include <stdio.h>
#define MAX 100

char stack[MAX];
int top = -1;
char str[MAX];

int Full() {//스택이 가득찼을 때
	if (top >= MAX - 1) {
		return 1;
	}
	else {
		return 0;
	}
}
int Empty() {//스택이 비었을 때
	if (top == -1) {
		return 1;
	}
	else
	{
		return 0;
	}
}
char push(char a) {
	if (!Full()) {//스택이 가득차지 않았을 때 top에 a삽입
		top++;
		stack[top] = a;
	}
}
void pop() {//스택이 비어있지 않을 때 top의 값을 삭제
	if (!Empty()) {
		char t = stack[top];
		top--;
		return t;
	}
}
char peek() {//top에 있는 값을 읽음
	if (!Empty()) {
		return stack[top];
	}
}
void printstck() {//스택을 출력
	if (!Empty()) {
		for (int i = 0; i <= top; i++) {
			printf("%c", stack[i]);
		}
		printf("\n");
	}
}


int main() {
	gets_s(str, MAX);//검사할 문자열 입력
	for (int i = 0; i < MAX; i++) {
		if (str[i] == '(' || str[i] == '{' || str[i] == '[') {//여는 괄호의 경우 스택에 push
			push(str[i]);
		}
		else if (str[i] == ')' || str[i] == '}' || str[i] == ']') {//닫는 괄호의 경우
			if (Empty()) {
				printf("\n수식의 괄호가 알맞게 사용되지 않았습니다.\n");//앞에 여는 괄호가 있지 않을 때 실패
			}
			else {
				if (peek() == '(' && str[i] != ')' ||
					peek() == '{' && str[i] != '}' ||
					peek() == '[' && str[i] != ']') {
					printf("\n수식의 괄호가 알맞게 사용되지 않았습니다.\n");//여는 괄호와 닫는 괄호가 같지 않을 때 실패
				}
				else {//여는 괄호와 닫는 괄호가 같을때 pop
					pop();
				}
			}
		}
	}
	if (Empty()) {//검사후 스택이 모두 비어있으면 성공
		printf("\n수식의 괄호가 알맞게 사용되었습니다.\n");
	}
	else{//검사후 스택의 괄호가 남아있을 경우 실패
		printf("\n수식의 괄호가 알맞게 사용되지 않았습니다.\n");
	}
}