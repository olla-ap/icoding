#include<stdio.h>
int main(){
    int grade;
    printf("Enter numerical grade:");
    scanf("%d",&grade);
    if(grade > 100 || grade < 0)
    {
        printf("Error\n");
    }
    else
    {
        int leval = grade / 10;
        switch(leval)
    {
        case(10):
        case(9):printf("A\n");break;
        case(8):printf("B\n");break;
        default:printf("C\n");break;
             
    }
    
}
}