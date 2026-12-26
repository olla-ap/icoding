#include<stdio.h>
#define MAXSIZE 128
int arr[MAXSIZE+1];

int partition(int arr[],int low,int high);
void quicksort(int arr[],int low,int high);
int main(){
int n;
scanf("%d",&n);
    for(int i = 1;i <= n;i++){
        scanf("%d",&arr[i]);
    }
quicksort(arr,1,n);
for(int i = 1;i <= n;i++){
    printf(" %d",arr[i]);
}

}


int partition(int arr[],int low,int high){
   int pivot = arr[low];
   while(low < high){
    while(low < high && arr[high] >= pivot){
        high--;
    }
    arr[low] = arr[high];
    while(low < high && arr[low] <= pivot){
        low++;
    }
    arr[high] = arr[low];
   }
   arr[low] = pivot;
   return low;

}

void quicksort(int arr[],int low,int high){
    int target;
    // 注意此处的if仅作合理性判断
   if(low < high){
    target = partition(arr,low,high);
    quicksort(arr,low,target - 1);
    quicksort(arr,target + 1,high);
   } 
}



