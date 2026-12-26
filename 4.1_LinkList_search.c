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

int main(){
    Node* a = init();
    printf("请输入数据,以数字00结尾:");
     int temp;
    while(scanf("%d",&temp) == 1){
        if(temp != 00){
             tailsert(a,temp);
        }
        else break;  
    }

    Node* slow = a->next;
    Node* fast = slow;
    printf("请输入要查找倒数第几个数：");
    int target;
    scanf("%d",&target);
    for(int i = 0;i < target;i++){
        fast = fast->next;
    }
    while(fast != NULL){
        slow = slow->next;
        fast = fast->next;
    }

    printf("%d\n",slow->data);
    

}