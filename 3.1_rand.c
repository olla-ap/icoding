#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* int main(void) {
    // 1. 设种子：程序开头调一次
    srand((unsigned int)time(NULL));

    // 2. 取随机数：要几个调几次
    int a = rand();              // 0 ~ RAND_MAX
    int b = rand() % 100;        // 0 ~ 99
    int c = rand() % 100 + 1;    // 1 ~ 100
    int d = rand() % (50 - 10 + 1) + 10;  // 10 ~ 50

    printf("%d %d %d %d\n", a, b, c, d);
    return 0;
}*/

/*
记住三点：

srand((unsigned)time(NULL)); 只写一次，放 main 开头。

rand() 想用几次调几次。

范围公式：rand() % (max - min + 1) + min。
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    char board[10][10];
    int i, j;
    int r = 0, c = 0;          // 当前行、列
    int dr[4] = {-1, 1, 0, 0}; // 上、下、左、右的行变化
    int dc[4] = {0, 0, -1, 1}; // 上、下、左、右的列变化

    // 1. 初始化全为 '.'
    for (i = 0; i < 10; i++)
        for (j = 0; j < 10; j++)
            board[i][j] = '.';

    // 2. 设种子，放 'A'
    srand((unsigned int)time(NULL));
    board[0][0] = 'A';

    // 3. 依次放 B ~ Z
    for (char ch = 'B'; ch <= 'Z'; ch++) {
        int moved = 0;             // 本轮是否成功移动
        for (int try = 0; try < 4; try++) {
            int d = rand() % 4;    // 随机方向 0~3
            int nr = r + dr[d];    // 新行
            int nc = c + dc[d];    // 新列

            // 条件：不出界 且 目标是 '.'
            if (nr >= 0 && nr < 10 && nc >= 0 && nc < 10 && board[nr][nc] == '.') {
                r = nr;
                c = nc;
                board[r][c] = ch;
                moved = 1;
                break;             // 走成功了，跳出尝试循环
            }
        }
        if (!moved) break;         // 4个方向都堵死，结束
    }

    // 4. 打印
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }
    return 0;
}