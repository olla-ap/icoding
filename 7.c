#include<stdio.h>
int main(){
    int days;
    int start_day;
    printf("Enter number of days in month:");
    scanf("%d",&days);
    printf("Enter starting day of the week:");
    scanf("%d",&start_day);
    printf(" 日 一 二 三 四 五 六\n");    // 注意对齐问题，一个汉字占两列
    for(int i = 1;i <= start_day-1;i++){
        printf("   ");
    }
    int position = start_day - 1;// 3
    for(int j = 1;j <= days;j++){
        printf("%3d",j);
        position++;
        if(position == 7){
            printf("\n");
            position = 0;
        }
        
    }
    printf("\n");
}