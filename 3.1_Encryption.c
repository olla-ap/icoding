#include<stdio.h>
int main(){
    int shift;
    char str[128];
    printf("Enter message to be encrypted:");
    //char *fgets(char *str, int n, FILE *stream);
    // 利用fgets函数读取整行字符
    /*
    要点
'\n' 被保留在缓冲区里（fgets 与 gets 的核心区别）

因为 4 < 上限 9，未触发截断，输入缓冲区无残留

printf("%s", buf) 会输出 ewh 后带一个换行

处理前常需去掉换行：buf[strcspn(buf, "\n")] = '\0';

对比：何时才截断
只有输入无换行且长度 ≥ n-1 时才会截断并留下残留。

例：n=10，输入 abcdefghijklm（无换行）→ 读 "abcdefghi(9)" 补 '\0'，剩下 "jklm\n" 留在输入缓冲区。

总结：ewh+回车时，换行在第 4 位就出现，fgets 正常在此终止，保留 '\n'，无残留。
    */
    fgets(str,sizeof(str),stdin);
    // 此时缓存区没有任何待读字符
    
    printf("Enter shift amount(1-25):");
    scanf("%d",&shift);

    int j = 0;
    while(1){
        if(str[j] == '\0'){
            break;
        }
    if(str[j] >= 'a' && str[j] <= 'z'){
        str[j] =(((str[j] - 'a') + shift) % 26) + 'a';
        j++;
        }
    else if(str[j] >= 'A' && str[j] <= 'Z'){
        str[j] =(((str[j] - 'A') + shift) % 26) + 'A';
        j++;
    }
    else j++;
    
    }

    int k = 0;
    while(str[k] != '\n'){
        printf("%c",str[k]);
        k++;
    }
    return 0;
    

}