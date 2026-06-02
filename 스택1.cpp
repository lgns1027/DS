#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#define MAX_STACK_SIZE 5

typedef int element;
typedef struct StackType{

	element data[MAX_STACK_SIZE];
	int top;

}StackType;

void push(struct StackType *s, element data) {
	s->top = s->top + 1;
	s->data[s->top] = data;
}

int pop(struct StackType* s) {
	return (s->data[s->top--]);
}

void init(struct StackType* s) {
	s->top = -1;
}



void main() {
	StackType s;
	push(&s, 30);
	pop(&s);
}