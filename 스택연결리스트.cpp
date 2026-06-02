#include <stdio.h>
#include <stdlib.h>

typedef int element;
typedef struct StackNode {
	element data;
	struct StackNode* link;
}Stacknode;

typedef struct {
	StackNode* top;
}LinkedStackType;

void init(LinkedStackType* s) {
	s->top = NULL;
}

void push(LinkedStackType* s, element item) {
	//메모리할당, 3을 저장
	StackNode* temp = (StackNode*)malloc(sizeof(StackNode));
	temp->data = item;
	temp->link = s->top;
	s->top = temp;
}

element pop(LinkedStackType* s) {
	if (is_empty(s)) {
		return (s->top == NULL);
	}
	StackNode* temp = s->top;
	element data = temp->data;
	//element data = s->top->data;
	s->top = s->top->link;

	free(temp);
	return data;
}

int main() {
	LinkedStackType s;
	init(&s); //NULL 값으로 초기화
	push(&s, 3);
	push(&s, 7);
	push(&s, 9);

	printf("pop value: ", pop(&s));
}