#include<stdio.h>
#include<stdbool.h>

#define MAXSIZE 128
int arr [MAXSIZE+1];

bool is_first_shellsort(int arr[],int n);
int main(){
    int n;
    scanf("%d",&n);
    for(int i = 0;i < n;i++){
         scanf("%d",&arr[i]); // 空格不会读取，读完n次就结束
    }
    printf(is_first_shellsort(arr,n)?"yes\n":"no\n");// 先判断再决定打印内容

   
}

bool is_first_shellsort(int arr[],int n){
    int gap = n/2;
    for(int i = 0;i < n;i++){
        if(i + gap <n){
            if(arr[i] > arr[i+gap]){
                return false;
            }
        }
    }
    return true;
}