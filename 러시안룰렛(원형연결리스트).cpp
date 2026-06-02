#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef char element[10];
typedef struct ListNode {
    element data;
    struct ListNode* link;
} ListNode;

// 원형 연결 리스트 노드 삽입 (KIM -> PARK -> CHOI 순서)
ListNode* insert_node(ListNode* head, const element data) {
    ListNode* node = (ListNode*)malloc(sizeof(ListNode));
    strcpy(node->data, data);

    if (head == NULL) {
        head = node;
        head->link = node;
    }
    else {
        node->link = head->link;
        head->link = node;
        head = node;
    }
    return head;
}

int main() {
    ListNode* head = NULL;
    int bullet_pos;      // 실탄 위치
    int shot_val;        // 격발 번호
    int count = 1;       // 누적 격발 횟수
    int is_dead = 0;     // 종료 값

    srand((unsigned int)time(NULL));

    // 1. 플레이어 설정
    head = insert_node(head, "KIM");
    head = insert_node(head, "PARK");
    head = insert_node(head, "CHOI");

    // 2. 초기 실탄 위치 설정 (1~7)
    bullet_pos = rand() % 7 + 1;

    printf("[시스템] 러시안 룰렛 시뮬레이션을 시작함.\n");
    printf("[시스템] 7개의 약실 중 1곳에 실탄 장전 완료.\n\n");

    ListNode* p = head->link; // KIM부터 시작

    // 3. 메인 게임 루프
    while (!is_dead) {
        printf("--- [%d회차 격발] ---\n", count);
        printf("현재 차례 : %s\n", p->data);
        printf("[경고] 실탄일 확률은 약 '1/7'임.\n");
        printf("엔터 키를 누르면 방아쇠를 당김...");
        while (getchar() != '\n');

        // 격발 난수 생성 (1~7)
        shot_val = rand() % 7 + 1;
        printf("\n[결과] %d번 약실 격발 시도... ", shot_val);

        // 4. 판정 로직
        if (shot_val == bullet_pos) {
            // 불발탄 판정 (30%)
            if (rand() % 100 < 30) {
                printf("불발탄으로 인해 총알이 발사되지 않았음!\n");
                bullet_pos = rand() % 7 + 1; // 실탄 위치 재설정
                printf("[시스템] 실탄 위치가 새로운 번호로 재설정됨.\n\n");
            }
            // 도탄 판정 (불발 미발생 시 10%)
            else if (rand() % 100 < 90) {
                printf("총알이 벽에 맞고 튕겨 나갔음! (도탄 발생)\n");
                p = p->link; // 다음 플레이어로 타겟 변경
                printf(">> 다음 차례인 [%s]가 대신 사망함.\n", p->data);
                is_dead = 1;
            }
            // 최종 사망
            else {
                printf("탕!!! [%s] 사망함.\n", p->data);
                is_dead = 1;
            }
        }
        else {
            printf("딸깍. 빈 총임.\n\n");
        }

        if (!is_dead) {
            p = p->link; // 생존 시 다음 순서로 이동
            count++;
        }
    }

    // 5. 게임 종료 및 보고
    printf("\n==================================\n");
    printf(" 게임 종료 리포트\n");
    printf("==================================\n");
    printf("- 최종 사망자 : %s\n", p->data);
    printf("- 누적 격발 횟수 : %d회\n", count);
    printf("- 실제 실탄 위치 : %d번\n", bullet_pos);

    // 메모리 해제
    ListNode* curr = head->link;
    for (int i = 0; i < 3; i++) {
        ListNode* next = curr->link;
        free(curr);
        curr = next;
    }

    return 0;
}