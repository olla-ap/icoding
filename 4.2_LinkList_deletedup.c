/*
顺序表 删除重复

编写算法,在一非递减的顺序表L中,删除所有值相等的多余元素。要求时间复杂度为O(n),空间复杂度为O(1)。

函数原型如下:
void del_dupnum(SeqList *L)

相关定义如下:

struct _seqlist{
ElemType elem[MAXSIZE];
int last;

};
typedef struct _seqlist SeqList;

*/

#include<stdio.h>
#include<stdlib.h>
typedef int ElemType;
#define MAXSIZE 12

typedef struct{
ElemType elem[MAXSIZE];
int last;
}Seq;

void del_dupnum(Seq* L);
int main(){
    Seq* s = malloc(sizeof(Seq));
    s->last = -1;
    printf("请输入12个不减数据:");
    for(int i = 0;i < 12; i++){
        scanf("%d",&s->elem[i]);
        s->last++;
    }
    del_dupnum(s);
    for(int i = 0;i < s->last;i++){
    printf("%d ",s->elem[i]);
    }
}

void del_dupnum(Seq* L){
    int i = 0;
    int j ;
    for(j = 1;j <= L->last;j++){
        if(L->elem[i] != L->elem[j]){
            i++;
            L->elem[i] = L->elem[j];
        }
    
    }
    L->last = i;


}