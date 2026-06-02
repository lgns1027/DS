//시험문제 202페이지 특정한 값을 탐색하는 함수
//204페이지 두 개의 리스트를 하나오 합치는 함수
#include <stdio.h>
#include <stdlib.h>

typedef int element;
typedef struct ListNode {
	element data;
	struct ListNode* link; //자기참조구조체
}ListNode;

ListNode * insert_first(ListNode* head, element value) {
	//동적 생성 10을 저장
	ListNode *p = (ListNode *)malloc(sizeof(ListNode));
	p->data = value;
	p->link = head;
	head = p; //100
	return head;
}

void print_list(ListNode* head) {
	for (ListNode* p = head; p != NULL; p = p->link) {
		printf("%2d->", p->data); //30->20->10
	}
	printf("\n");
}

int main() {
	ListNode* head = NULL;

	head = insert_first(head, 10);
	head = insert_first(head, 20);
	head = insert_first(head, 30);
	print_list(head);

}