/*
 * 完成人　：王瑞(2026091601011)
 * 完成时间：2026-11-17, Tue, 16:32:00
 * 说明：自包含版本，不依赖 list.h，可直接 gcc -std=c99 -Wall 编译
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/* ===== 类型定义（替代 list.h） ===== */
typedef int ElemType;                 /* 元素类型，按需修改 */

typedef struct LinkQueueNode {
    ElemType data;
    struct LinkQueueNode *next;
} LinkQueueNode;

typedef LinkQueueNode *LinkQueue;     /* 约定：*LQ 指向队尾结点 */

/* ===== 接口实现 ===== */

bool init_queue(LinkQueue *LQ) {
    if (LQ == NULL) return false;
    LinkQueueNode *head = (LinkQueueNode *)malloc(sizeof(LinkQueueNode));
    if (head == NULL) return false;
    head->next = head;                /* 空队列：头结点自环 */
    head->data = 0;
    *LQ = head;                       /* 队尾指针指向头结点 */
    return true;
}

bool enter_queue(LinkQueue *LQ, ElemType x) {
    if (LQ == NULL || *LQ == NULL) return false;
    LinkQueueNode *newNode = (LinkQueueNode *)malloc(sizeof(LinkQueueNode));
    if (newNode == NULL) return false;
    newNode->data = x;
    newNode->next = (*LQ)->next;      /* 新结点 next 指向头结点 */
    (*LQ)->next = newNode;            /* 原队尾 next 指向新结点 */
    *LQ = newNode;                    /* 更新队尾 */
    return true;
}

bool leave_queue(LinkQueue *LQ, ElemType *x) {
    if (LQ == NULL || *LQ == NULL || x == NULL) return false;
    LinkQueueNode *head = (*LQ)->next; /* 头结点 */
    if (head->next == head) return false; /* 队列为空 */
    LinkQueueNode *front = head->next; /* 队头结点 */
    *x = front->data;
    head->next = front->next;
    free(front);
    if (head->next == head) {          /* 删后变空 */
        *LQ = head;
    }
    return true;
}

void destroy_queue(LinkQueue *LQ) {
    if (LQ == NULL || *LQ == NULL) return;
    LinkQueueNode *head = (*LQ)->next;
    LinkQueueNode *p = head->next;
    while (p != head) {
        LinkQueueNode *q = p->next;
        free(p);
        p = q;
    }
    free(head);
    *LQ = NULL;
}

int main(){
    LinkQueue L;
    if(init_queue(&L)){
        printf("成功初始化\n");
    }
}