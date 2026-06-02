//스택
#include <stdio.h>
#define MAX_STACK_SIZE 5

typedef int element;
typedef struct {
	element data[MAX_STACK_SIZE];
	int top;
}StackType;

void push(StackType *t, element item) {
	//데이터를 배열에 넣고 top을 1 증가
	t->top = t->top + 1;
	t->data[t->top] = item;
}

element pop(StackType *t) {
	//현재 top에서 데이터를 리턴하고 top을 -1 감소
	element tmp = t->data[t->top];
	t->top = t->top - 1;
		return tmp;
}
void init(StackType *t) {
	t->top = -1;
}

int main() {
	StackType s;

	//top 초기화 함수
	init(&s);
	push(&s, 10);
	//출력
}