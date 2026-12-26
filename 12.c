#include <stdio.h>

// 线性表的最大容量
#define CAPACITY  128

typedef struct {
    int len; // 线性表实际存储的元素个数
    int data[CAPACITY]; // 数组形式的存储空间。数据存储在该数组前len个单元中，后面的单元空置
} list;

// 你的代码写在 TODO 和 END OF TODO 之间。
// 请勿修改这对标签外的任何代码！！！

/*
@brief 判断线性表是否是非递减序列
@param list* 线性表的指针
@return int 如果是非递减序列返回1，否则返回0，并输出第一个违例的前后两项元素值
*/
int is_non_decreasing(list *lst) {
  // TODO
    int pos =0;
    for(int i = 0;i <= lst->len-2;i++){
        if(lst->data[i] <= lst->data[i+1]){
            pos++;
        }
        else break;
    }
        if(pos != lst->len-1){
            printf("%d %d\n",lst->data[pos],lst->data[pos+1]);
            return 0;
        }
        if(pos == lst->len-1){
            return 1;
        }
    
  // END OF TODO
}

int main() {
  int N;
  scanf("%d", &N);
  list lst;
  lst.len = N;
  for (int i = 0; i < N; i++) {
    scanf("%d", &lst.data[i]);
  }
  if (is_non_decreasing(&lst)) {
    printf("yes\n");
  }
  return 0;
}
