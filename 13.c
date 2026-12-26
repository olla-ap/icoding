#include <stdio.h>

int main() {
    char c;
    char S[1001]; // len(S) ≤ 1000
    int count = 0;

    scanf("%c", &c);
    scanf("%s", S);

    // 你的代码写在 TODO 和 END OF TODO 之间。
    // 请勿修改这对标签外的任何代码！！！

    // TODO
    int i = 0;
    while(S[i] != '\0'){
        if(S[i] == c){
            count++;
        }
        i++;
    }
    printf("%d\n",count);
    // END OF TODO

    return 0;
}