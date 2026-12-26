//十进制转二进制在计算机科学中经常用到。这里提供了一种常见的转换算法即除2取余法，请完成该算法。
#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);
    // 你的代码写在 TODO 和 END OF TODO 之间。
    // 请勿修改这对标签外的任何代码！！！

    // TODO
    int arr[32];
    int i = 0;
    while(N / 2 != 0){
        arr[i] = N % 2;
        N = N / 2;
        i++;
    }
    arr[i] = N % 2;
    for(int j = i;j > -1;j--){
        printf("%d",arr[j]);
    }
    
    // END OF TODO

    return 0;
}