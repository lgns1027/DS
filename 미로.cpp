//스택
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_STACK_SIZE 5

typedef struct {
	short r;
	short c;

}element;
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

#define MAZE_SIZE 6
element here = { 1, 0 }, entry = { 1, 0 };
char maze[MAZE_SIZE][MAZE_SIZE]{
	{'1', '1', '1', '1', '1', '1'},
	{'e', '0', '1', '0', '0', '1'},
	{'1', '0', '1', '1', '1', '1'},
	{'1', '0', '0', '0', '1', '1'},
	{'1', '0', '1', '0', '0', 'x'},
	{'1', '1', '1', '1', '1', '1'}
};

void maze_print(char maze[MAZE_SIZE][MAZE_SIZE]) {

}

void push_loc(StackType* s, int r, int c) {
	if (r < 0 || c < 0) return;
	if (maze[r][c] != '1' && maze[r][c] != '.') {
		element tmp;
		tmp.r = r;
		tmp.c = c;
		push(s, tmp);
	}
}


int main() {

	StackType s;
	int r, c;
	init(&s);
	here = entry;

	while (maze[here.r][here.c] == 'x') {
		r = here.r; // 1
		c = here.c; // 0
	
		maze[r][c] = '.';
		//맵출력
		maze_print(maze);
		//이동할 위치 탐색, 좌표값이 0이면 이동
		push_loc(&s, r - 1, c); //(0,0) ?
		push_loc(&s, r + 1, c); //(2,0) ?
		push_loc(&s, r, c - 1); //(0,-1) ?
		push_loc(&s, r, c + 1); //(0,1) ?
	}

	printf("미로탈출 성공\n");
}