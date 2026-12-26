#include<stdio.h>
#include<string.h>
int main(){
    //strcmp 比较函数，按照字典顺序比较两个字符串
    //ASC码差值
    //不能用==比较两个字符串
    //strcmp(char* a,char* b) == 0;  -> 两个字符串完全相同
    //

    char word [21];
    char min_word [21];
    char max_word[21];

    printf("Enter a word:");
    scanf("%s",word);
    strcpy(min_word,word);
    strcpy(max_word,word);
   while(1){
     printf("Enter a word:");
    scanf("%s",word);
    if(strcmp(word,min_word) < 0){
        strcpy(min_word,word);
    }
    if(strcmp(word,max_word) > 0){
        strcpy(max_word,word);
    }

    if(strlen(word) == 4){
        break;
    }
   }

   printf("max_word:%s\n",max_word);
   printf("min_word:%s\n",min_word);
}