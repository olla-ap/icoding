/* 顺序表 数据调整

已知顺序表L中的数据元素类型为int。设计算法将其调整为左右两部分,左边的元素(即排在前面的)均为奇数,右边所有元素(即排在后面的)均为偶数,
并要求算法的时间复杂度为O(n),空间复杂度为O(1)。

函数原型如下:
void odd_even(SeqList *L);

相关定义如下:

struct _seqlist{
ElemType elem[MAXSIZE];
int last;

};
typedef struct _seqlist SeqList; */


#include<stdio.h>
#include<stdlib.h>
typedef int ElemType;
#define MAXSIZE 12

struct _seqlist{
ElemType elem[MAXSIZE];
int last;

};
typedef struct _seqlist SeqList;

void odd_even(SeqList *L);
int main(){
    SeqList* s = malloc(sizeof(SeqList));
    s->last = -1;
    printf("请输入12个数据:");
    for(int i = 0;i < 12; i++){
        scanf("%d",&s->elem[i]);
        s->last++;
    }

    odd_even(s);
    // 遍历整理后的数据
    for(int i = 0;i <= s->last; i++){
        printf("%d ",s->elem[i]);
    }

}

void odd_even(SeqList *L){
    int left = 0;
    int right = L->last;
 while(left < right){
 if(L->elem[left] % 2 != 0){
    left++;
}
else if(L->elem[right] % 2 == 0){
    right--;
}

else {
    int temp = L->elem[left];
    L->elem[left] = L->elem[right];
    L->elem[right] = temp;
    left++;
    right--;

}
 }
}