#include<stdio.h>
int main(){
    double number;
    double result;
    char op;

    printf("Enter an expression:");
    scanf("%lf",&result);
    while(scanf("%c%lf",&op,&number) == 2)// scanf函数的返还值为成功读取的个数
    {
        switch (op)
    {
    case '+':
    result = result + number;
    break;
    case '-':
    result = result - number;
    break;
    case '*':
    result = result * number;
    break;
    case '/':
    result = result / number;
    break;
    
    
    default:
        break;
    }
    }
    printf("Value of expression:%.2f\n",result);
    return 0;
    
}
