/*
函数	        读取内容	    遇到换行	空格处理	常见问题
scanf("%s") 	读取一个单词	停止	遇到空格停止	容易越界
scanf("%[^\n]")	读取整行	    不读取换行符	可保留空格	换行符可能留在缓冲区
fgets	        读取一行	    会读取换行符	可保留空格	字符串末尾会有 \n
getchar     	读取一个字符	读取换行符	不特殊处理	常用于清空缓冲区
*/

/*
char ch[10];
fgets(ch,sizeof(ch),stdin);
*/

/*
利用getchar（）清空缓存区
while(getchar() != '\n');
*/

/*
出现次数(Number Occurrences)
修改如下程序,使其打印一份列表,显示出每个数字在数中出现的次数。

俞出范例:
Enter a number: 41271092
Digit:0123456789
Occurrences: 1220100101


*/

#include<stdlib.h>
#include<stdio.h>

int main(){
    printf("Enter a number:");
    char ch [20];
    fgets(ch,sizeof(ch),stdin);
    int op[10] = {0};
    int n = 0;
    while(ch[n] != '\n'){
        op[ch[n] - '0']++;// 字符数字转整型：‘8’ - ‘0’
        n++;
    }
    printf("Digit:0,1,2,3,4,5,6,7,8,9\n");
    printf("Occurences:");
    for(int i = 0;i<10;i++){
        printf("%d,",op[i]);
    }

}