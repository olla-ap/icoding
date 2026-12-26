#include<stdio.h>
int main(){
    double amount,sum;
    printf("Enter an amount:");
    scanf("%lf",&amount);
    sum = amount * 1.05;
    printf("with tax added:$%.2f\n",sum);
}