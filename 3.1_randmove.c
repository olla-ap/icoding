#include<stdlib.h>
#include<stdio.h>
#include<time.h>

#define size 10
int main(){
    int dr[4] = {-1,1,0,0};
    int dc[4] = {0,0,-1,1};// 用于表示上下左右移动后行、列的变化
    char ch[size][size];
    srand((unsigned int)time(NULL));

    // 将二维数组初始化成‘。’
    for(int i = 0;i < size; i++){
        for(int j = 0 ;j<size;j++){
           ch[i][j] = '.'; 
        }
    }

    ch[0][0] = 'A';
    char a;
    int row = 0;
    int col = 0;// 表示此时所在的行和列

    for(a = 'B';a <= 'Z';a++){
    // 尝试四个方向上下左右，并记录可行的方向
    int op[4];
    int n = 0;
    int count = 0;
    for(int d = 0;d < 4;d++){
        if(row + dr[d] >= 0 && row + dr[d] <=9 && col + dc[d] >= 0 && col + dc[d] <= 9 && ch[row +dr[d]][col+dc[d]] == '.'){
            // 同时满足：1.不出边界 2.没有字母。则记录可行
          count++;
          op[n] = d;
          n++;  
        }
    }
    // 例如：循环结束后有三个方向可行：上左右，则count=3，数组里记录0，2，3

    if(count == 0){
        break;
    }
    else{
        int drc = op[rand()%count];
        row += dr[drc];
        col += dc[drc];
        ch[row][col] = a;
    }
   }

   // 数组已经弄好
   for(int i = 0;i < size;i++){
    for(int j = 0;j <size;j++){
        printf("%c ",ch[i][j]);
    }
    printf("\n");// 遍历二维数组须在每层遍历完后换行
   }

}