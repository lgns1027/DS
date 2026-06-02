#include <stdio.h>
#include <stdlib.h> //malloc(), free()

struct node {
	char data;
	struct node *link; //자기참조구조체
};

int main() {
	struct node a1, a2, a3;
	struct node* head = &a1;

	a1.data = 'A';
	a2.data = 'B';
	a3.data = 'C';

	a1.link = &a2;
	a2.link = &a3;
	a3.link = NULL;

	//printf("%c->", a1.data); //A
	printf("%c->", head->data);

	//printf("%c->", a2.data); //B
	printf("%c->", head->link->data);

	//printf("%c->", a3.data); //C
	printf("%c->", head->link->link->data);

	struct node* p = head;
	while (p != NULL) {
		printf("%c->", p->data);
		p = p->link;
	}

}