#include <stdio.h>
#include <stdlib.h>
#define MAX_QUEUE_SIZE 5

typedef int element;
typedef struct {
	element data[MAX_QUEUE_SIZE];
	int front, rear;
}QueueType;

void init_queue(QueueType* q) {
	q->front = q->rear = 0;
	//왜 선형큐가 아니라 원형큐여야하는지 생각해보기
}

void enqueue(QueueType* q, element item) {
	q->rear = (q->rear + 1) % MAX_QUEUE_SIZE;
	q->data[q->rear] = item;
}

int main() {
	QueueType queue;
	
	init_queue(&queue);


	//f==(r+1) index값 0은 버리기로 결정
	//%5를 했을때 0을 어떻게 할지 찾지 못함
	//항상 원형큐는 한칸이 비어있다
}