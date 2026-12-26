#include <stdio.h>
int main(){
    printf("Enter a number:");
    int target;
    scanf("%d",&target);
    for(int i = 1;i * i <= target;i++){
        if(i % 2 == 0){
            printf("%d\n",i * i);
        }
    }
}