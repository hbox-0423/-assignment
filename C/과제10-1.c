#include <stdio.h>
#define queueSize 2
#define arraySize 3

int isEmpty();
int isFull();
void enQueue(int element);
int deQueue();

int main() {
    printf("큐의 크기 : 2\n\n\n");

    enQueue(1);
    enQueue(2);
    enQueue(3);
    deQueue(); 
    deQueue();
    deQueue();
    return 0;
}

int queue[arraySize];
int front = 0;
int rear = 0;

int isEmpty() {
    return (front == rear ? 1 : 0);
}//큐가 비어있는지 확인

int isFull() {
    return ((rear + 1) % arraySize == front ? 1 : 0);
}//큐가 가득 찼는지 확인

void enQueue(int element) {//enqueue 함수
    if (isFull() == 1) {
        printf("Enqueue 실행 %d 삽입\n", element);
        printf("큐가 가득참!\n\n");
    }
    else {
        rear = (rear + 1) % arraySize;
        queue[rear] = element;
        printf("Enqueue 실행 %d 삽입\n현재 큐 : ", element);
        for (int i = 0; i < 3; i++) {
            if(queue[i]!= 0){
                printf("%d ", queue[i]);
            }
        }
        printf("%\n\n");
    }
}

int deQueue() {//dequeue 함수
    if (isEmpty() == 1) {
        printf("Dequeue 실행\n");
        printf("큐가 비어있음!\n\n");
    }
    else {
        front = (front + 1) % arraySize;
        printf("Dequeue 실행\n");
        printf("반환 값 : %d\n\n",front);
        return queue[front];
    }
}

