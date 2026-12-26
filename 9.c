/*提示:求最大公约数的经典算法Euclid 算法如下:
分别让变量m和n存储两个整数。如果n为0,那么停止操作,m中的值是GCD;否则计算m除以n的余数,把n保存到m中,并把余数保存到n中;
重复上述操作,每次都先判断n是否为0。*/
#include<stdio.h>
int main(){
    int m,n,temp;
    printf("Enter two integers:");
    scanf("%d %d",&m,&n);
    while(n != 0){
        temp = m % n;
        m = n;
        n = temp;
    }
    printf("GCD:%d\n",m);
}