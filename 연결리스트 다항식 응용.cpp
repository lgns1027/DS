#include <stdio.h>
#include <stdlib.h>

typedef struct ListNode { //노드타입
	int coef;
	int expon;
	struct ListNode* link;
}ListNode;

//연결리스트 헤더
typedef struct ListType { //리스트 헤더 타입
	int size; //노드의 수
	ListNode* head;
	ListNode* tail;
}ListType;

ListType* create() {
	//동적할당
	ListType* plist = (ListType*)malloc(sizeof(ListType));
	plist->size = 0;
	plist->head = NULL;
	plist->tail = NULL;
	return plist;
}

void insert_last(ListType* plist, int coef, int expon) {
	ListNode* tmp = (ListNode*)malloc(sizeof(ListNode));
	tmp->coef = coef;
	tmp->expon = expon;
	tmp->link = NULL;

	if (plist->head == NULL) {
		plist->head = plist->tail = tmp;
	}
	else {
		plist->tail->link = tmp; //(1)
		plist->tail = tmp;
	}
	plist->size++;
}

void poly_add(ListType* plist1, ListType* plist2, ListType* plist3) {
	ListNode* a = plist1->head;
	ListNode* b = plist2->head;
	int sum;
	while (a && b) {
		if (a->expon == b->expon) {
			sum = a->coef + b->coef;
			if (sum != 0)
				insert_last(plist3, sum, a->expon);
			a = a->link; b = b->link;
		}
		else if (a->expon > b->expon) {
			insert_last(plist3, a->coef, a->expon);
			a = a->link;
		}
		else {
			insert_last(plist3, b->coef, b->expon);
			b = b->link;
		}
	}
	//end while
	//나머지 모두 c로 구현
	for (; a != NULL; a = a->link)
		insert_last(plist3, a->coef, a->expon);
	for (; b != NULL; b = b->link)
		insert_last(plist3, b->coef, b->expon);
}

void poly_print(ListType* plist) {
	ListNode* p = plist->head;

	printf("polynomail = ");
	for (; p; p = p->link) {
		printf("%d^%d + ", p->coef, p->expon);
	}

	printf("\n");
}

int main() {
	ListType* list1, * list2, * list3;

	list1 = create();
	list2 = create();
	list3 = create();

	insert_last(list1, 3, 12); insert_last(list1, 2, 8);	insert_last(list1, 1, 0);

	insert_last(list2, 8, 12); insert_last(list2, -3, 10); insert_last(list2, 10, 6);

	poly_print(list1);
	poly_print(list2);

	poly_add(list1, list2, list3);

	poly_print(list3);

	free(list1); free(list2); free(list3);
}