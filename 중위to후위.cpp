#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_STACK_SIZE 10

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

int eval(const char exp[]) {
	int op1, op2, value;
	int len = strlen(exp);
	char ch;

	StackType s;
	init(&s);

	for (int i = 0; i < len; i++) {
		ch = exp[i];
		if (ch != '+' && ch != '-' && ch != '*' && ch != '/') {
			value = ch - '0';
			push(&s, value);
		}
		else {
			op2 = pop(&s);
			op1 = pop(&s);
			switch (ch) {
			case '+': push(&s, op1 + op2); break;
			case '-': push(&s, op1 - op2); break;
			case '*': push(&s, op1 * op2); break;
			case '/': push(&s, op1 / op2); break;
			}
		}
	}
	return pop(&s);
}
element peek(StackType* s) {
	//underflow check
	if () {

	}
	else {
		return s->data[s->top];
	}
}
int prec(char op) {
	switch (op) {
	case '(': case ')': return 0;
	case '+': case '-': return 1;
	case '*': case '/': return 2;
	}
	return -1;
}
void infix_to_postfix(const char exp[]) {
	char ch, top_op;
	int len = strlen(exp);
	StackType s;
	init(&s);

	for (int i = 0; i < len; i++) {
		ch = exp[i];
		switch (ch){
		case '+': case '-': case '*': case '/': 
			while (!is_empty(&s) && prec(ch) <= prec(peek(&s))) {
				printf("%c", pop(&s));
			}
			push(&s, ch);
			break;
		case '(': push(&s, ch); break;
		case ')':
			top_op = pop(&s);
			while (top_op != '(') {
				printf("%c", top_op);
				top_op = pop(&s);
			}
			break;
		default:
			printf("%c", ch);
			break;
		}
	}//end for
	while (!is_empty(&s))
		printf("%c", pop(&s));
}
int main() {
	int result;
	const char* s = "(2+3)*4+9";
	infix_to_postfix(s);
	printf("결과 = %d\n", result);
}