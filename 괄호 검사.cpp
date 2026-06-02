//프로그램 4.3

#include <stdio.h>
#include <stdlib.h>
#define MAX_STACK_SIZE 10 //전처리기 - 문자열 치환

typedef int element;
typedef struct {
	element data[MAX_STACK_SIZE];
	int top;
}StackType;

//함수=이름+리턴값+매개변수(인수, 제공정보)

void init(StackType* s) {
	s->top = -1;
}
int is_full(StackType* s) {
	return s->top == MAX_STACK_SIZE - 1;
}

int is_empty(StackType* s) {
	return s->top == -1;
}

void push(StackType* s, element item) {
	//미리 오류 검사 - overflow error check
	if (is_full(s)) {
		printf("스택 포화 에러\n");
		return;
	}
	else {
		//s->top++;
		//s->data[s->top] = item;
		s->data[++(s->top)] = item;
	}
}

element pop(StackType* s) {
	//에러 체크 underflow error check
	if (is_empty(s)) {
		printf("스택 공백에러\n");
		exit(1); //stdlib.h
	}
	//element temp;
	//temp = (s->data[s->top])--;
	//(s->top)--;
	return s->data[s->top--];
}

int check_matching(const char *in) {
	//for (int i = 0;i< strlen(p);)
}

int main() {
	const char* p = "{A[(i+1)] = 0; }";
	if (check_matching(p)) {
		printf("%s  괄호 검사 성공\n", p);
	}
	else {
		printf("%s 괄호 검사 실패\n", p);
	}
}