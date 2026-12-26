#include<stdio.h>
int main(){
    double loan,rate,payment,monthly_rate,remaining;
    printf("Enter amount of loan:");
    scanf("%lf",&loan);
     printf("Enter amount of rate:");
    scanf("%lf",&rate);
    printf("\n");
     printf("Enter amount of payment:");
    scanf("%lf",&payment);
    printf("\n");

    monthly_rate = (rate/100)/12;

    remaining = loan*(1 + monthly_rate) - payment;
    printf("Balance remaining after first payment:$%.2f\n",remaining);
    remaining = remaining*(1 + monthly_rate) - payment;
    printf("Balance remaining after second payment:$%.2f\n",remaining);
    remaining = remaining*(1 + monthly_rate) - payment;
    printf("Balance remaining after third payment:$%.2f\n",remaining);
}