/*

顺序表 删除指定范围

设计一个高效的算法,从顺序表L中删除所有值介于x和y之间(包括x和y)的所有元素(假设y>=x),要求时间复杂度为O(n),空间复杂度为O(1)。

函数原型如下:
void del_x2y(SeqList *L, ElemType x, ElemType y);

相关定义如下:

struct seqlist{
ElemType elem[MAXSIZE];
int last;

typedef struct seqlist SeqList;

*/

#include<stdio.h>
#include<stdlib.h>
typedef int ElemType;
#define MAXSIZE 12

typedef struct{
ElemType elem[MAXSIZE];
int last;
}Seq;

// 慢指针：用于存符合要求的数据
// 快指针；用于遍历数组内的所有数据

void del_x2y(Seq *L, ElemType x, ElemType y);
int main(){
    Seq* s = malloc(sizeof(Seq));
    s->last = -1;
    printf("请输入12个数据:");
    for(int i = 0;i < 12; i++){
        scanf("%d",&s->elem[i]);
        s->last++;
    }
    int x,y;
    printf("输入删除范围：");
    scanf("%d %d",&x,&y);
    del_x2y(s,x,y);

    for(int i = 0;i <= s->last;i++){
        printf("%d ",s->elem[i]);
    }


}

void del_x2y(Seq *L, ElemType x, ElemType y){
    int i = 0;
    for(int j = 0;j <= L->last;j++){
        if(L->elem[j] < x || L->elem[j] > y){
            L->elem[i] = L->elem[j];
            i++;
        }
    }
    L->last = i - 1;
}