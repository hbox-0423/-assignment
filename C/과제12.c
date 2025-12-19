#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define Max 50

typedef struct node {
	char name[15],loc[30];
	int num[11],id[10];
	struct node* link;
}node;//노드생성 및 리스트

node* p = NULL;
node* prev = NULL;
node* head = NULL;
node* next = NULL;

char buffer[Max];

void menu();
void clear();
void add();
void print();
void search();


int main() {
	menu();
}

void menu() {//메뉴 출력 함수
	printf("\n(1)등  록\n(2)출  력\n(3)검  색\n(4)삭  제\n(5)종  료\n\n원하는 작업을 입력하십시오. : ");
	int a;
	char b;
	scanf("%d", &a);
	switch (a) {//입력받은 값에 의해 동작
	case 1:
		add();
		while (1) {
			printf("계속 등록하시겠습니까?(y/n) : ");
			scanf("%c", &b);
			if (b == 'y')
				add();
			else if (b == 'n')
				break;
		}
		menu();
		break;
	case 2:
		print();
		break;
	case 3:
		search();
		break;
	case 4:
		clear();
		break;
	case 5:
		exit(0);
		break;
	}

}

void add() {//전화번호부 추가 함수
	getchar();
	p = (node*)malloc(sizeof(node));
	p->link = NULL;
	printf("\n이름 : ");
	gets_s(buffer, Max);
	strcpy(p->name, buffer);
	printf("전화번호 : ");
	gets_s(buffer, Max);
	strcpy(p->num, buffer);
	printf("주소 : ");
	gets_s(buffer, Max);
	strcpy(p->loc, buffer);
	printf("학번 : ");
	gets_s(buffer, Max);
	strcpy(p->id, buffer);
	printf("완료\n");
	if (head == NULL) {
		head = p;
	}
	else {
		prev->link = p;
	}
	prev = p;
}
void print() {//출력함수
	p = head;
	if (head == NULL)
	{
		printf("정보가 없습니다.\n\n");
	}
	else {
		printf("[주소록]\n성명     |  전화번호  |   주소   |   학번\n");
		while (1){
			if (p == NULL)
				break;
			printf("% s   |   % s   |   % s   |   % s\n", p->name,p->num,p->loc,p->id);
			p = p->link;

		}
	}
	menu();
}
void clear() {//리스트 삭제 함수
	p = head;
	while (1){
		if (p == NULL){
			printf("삭제 완료!!\n\n");
			head = NULL;
			break;
		}
		next = p->link;
		free(p);
		p = next;
	}

	menu();
}

void search() {//원하는 이름의 전화번호부 출력 함수
	p = head;
	char search_name[Max];
	printf("\n찾을 사람 이름 입력 : ");
	scanf("%s", &search_name);
	for (; p != NULL; p = p->link) {
		if (strcmp(p->name, search_name) == 0) {
			printf("\n이름 : %s\n", p->name);
			printf("전화번호 : %s\n", p->num);
			printf("주소 : %s\n",p->loc);
			printf("학번 : %s\n\n", p->id);
		}
	}
	menu();
}