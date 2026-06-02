//스택
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_STACK_SIZE 5

typedef int element;
typedef struct {
	element data[MAX_STACK_SIZE];
	int top;
}StackType;

void init(StackType* t) {
	t->top = -1;
}

int is_full(StackType* s) {
	return (s->top == MAX_STACK_SIZE - 1);
}

void push(StackType* s, element item) {
	if (is_full(s)) {
		printf("스택 포화에러(overflow error)\n");
		return;
	}
	else {
		s->data[++(s->top)] = item;
	}
	//데이터를 배열에 넣고 top을 1 증가
	//t->top = t->top + 1;
	//t->data[t->top] = item;
}

int is_empty(StackType* s) {
	return (s->top == -1);
}

element pop(StackType* s) {
	if (is_empty(s)) {
		printf("스택 공백에러(underflow error)\n");
		exit(1);
	}
	else return	s->data[(s->top--)];
	//현재 top에서 데이터를 리턴하고 top을 -1 감소
	//element tmp = t->data[t->top];
	//t->top = t->top - 1;
	//return tmp;

}

typedef struct {
	int b;

}StackType2;

int check_matching(const char* in) {
	StackType s;
	char ch, open_ch;
	int n = strlen(in);
	init(&s); //top = -1

	for (int i = 0; i < n; i++) {
		ch = in[i];
		switch (ch) {
		case '(':
		case '[':
		case '{':
			push(&s, ch);
			break;  //break가 매우 중요. 잘 기억해두기 바람
		case ')': case ']': case'}':
			if (is_empty(&s)) return 0;
			else {
				open_ch = pop(&s);
				if ((open_ch != '(' && ch == ')') ||
					(open_ch != '[' && ch == ']') ||
					(open_ch != '{' && ch == '}'))
					return 0;
			}//end switch
			break;
		}
	}	//end for
	if (!is_empty(&s)) return 0;
	return 1;
}

int main() {
	const char* p = "{ A[(i+1)] }";
	//strlen(p) : 15
	//sizeof() : 16

	if (check_matching(p)) printf("%s 괄호성공\n", p);
	else printf("%s 괄호검사실패\n", p);
	
	
	
	StackType s;

	//top 초기화 함수
	init(&s);
	push(&s, 10);
	push(&s, 20);
	push(&s, 30);
	push(&s, 40);
	//출력
	printf("스택에서 꺼낸 값 = %d\n", pop(&s));
	printf("스택에서 꺼낸 값 = %d\n", pop(&s));
	printf("스택에서 꺼낸 값 = %d\n", pop(&s));
	printf("스택에서 꺼낸 값 = %d\n", pop(&s));
}