#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 10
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

// 实现交替接
void List_emerge(Node* a,Node* b,Node* c){
Node* p = a->next;
Node* q = b->next;
Node* m = c;

while(p != NULL && q != NULL){
m->next = p;
p = p->next;
m = m->next;
m->next = q;
q = q->next;
m = m->next;

}

if(p != NULL && q == NULL){
    m->next = p;
}
else{
    m->next = q;
}
}


int main(){
    Node* List_a = init();
    printf("请输入a组数据,以数字00结尾:");
     int temp;
    while(scanf("%d",&temp) == 1){
        if(temp != 00){
             tailsert(List_a,temp);
        }
        else break;  
    }
    // 此时List_a是头指针，从第二个节点开始储存数据

     Node* List_b = init();
    printf("请输入b组数据,以数字00结尾:");
     int temp2;
     while(scanf("%d",&temp2) == 1){
        if(temp2 != 00){
             tailsert(List_b,temp2);
        }
        else break;  
    }

    Node* List_c = init();
     List_emerge(List_a,List_b,List_c);

     // 整理好后做遍历
    Node* t = List_c->next;
    while(t != NULL){
        printf("%d ",t->data);
        t = t->next;
    }




}

