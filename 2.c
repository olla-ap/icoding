#include<stdio.h>
int main(){
    int year,month,day;
    printf("Enter a date:");
    scanf("%d/%d/%d",&day,&month,&year);
    printf("You entered the date %d%d%d\n",year,month,day);
}