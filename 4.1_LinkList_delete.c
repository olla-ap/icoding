#include<stdio.h>
#include<stdlib.h>
typedef int Elemtype;

typedef struct node{
    Elemtype data;
    struct node* next;
}Node;

Node* init(){
    Node* head = malloc(sizeof(Node));
    head->data = 0;
    head->next = NULL;
    return head;
}

void tailsert(Node* head,Elemtype num){
    while(head->next != NULL){
        head = head->next;
    }
    Node* p = malloc(sizeof(Node));
    p->data = num;
    p->next = NULL;
    head->next = p;

}

void delete(Node* L,int min,int max);
int main (){
    Node* L = init();
    for(int i = 1;i <= 12;i++){
        tailsert(L,i);
    }
    //  此时头节点没有存东西
    int min,max;
    printf("输入删除的开区间：");
    scanf("%d %d",&min,&max);
    if(min > max || min < 0 || max > 13){
        printf("输入的范围不合法\n");
        return 0;
    }
    else delete(L,min,max);
    // 遍历删除后的链表
    Node* a = L->next;
    while(a != NULL){
        printf("%d ",a->data);
        a = a->next;
    }
   

    
}

void delete(Node* L,int min,int max){
     Node* pre;
    Node* cur;
    pre = L;
    cur = L->next;
    while(cur != NULL && cur->data <= min){
        pre = pre->next;
        cur = cur->next;
    }
    // 此时cur指向第一个min大的数
    while(cur != NULL && cur->data < max){
        pre->next = cur->next;
        Node* temp = cur;
        cur = cur->next;
        free(temp);

    }
}