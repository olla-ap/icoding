#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    srand((unsigned int)time(NULL));
    char board[10][10];
    int i, j;
    int r = 0, c = 0;
    // 用数组表示确定行列变化
    int dr[4] = {-1, 1, 0, 0}; // 上、下、左、右
    int dc[4] = {0, 0, -1, 1};

    // 1. 初始化
    for (i = 0; i < 10; i++)
        for (j = 0; j < 10; j++)
            board[i][j] = '.';

    board[0][0] = 'A';

    // 2. 放 B ~ Z
    for (char ch = 'B'; ch <= 'Z'; ch++) {
        int ok[4];      // 记录哪些方向能走
        int cnt = 0;    // 能走的方向个数

        // 把 4 个方向全部检查一遍
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d];
            int nc = c + dc[d];
            if (nr >= 0 && nr < 10 && nc >= 0 && nc < 10 && board[nr][nc] == '.') {
                ok[cnt++] = d;  // 方向 d 可行，存起来
            }
        }

        if (cnt == 0) break;  // 4个方向都堵死，结束

        // 从可行的方向里随机挑一个
        int pick = ok[rand() % cnt];
        r += dr[pick];
        c += dc[pick];
        board[r][c] = ch;
    }

    // 3. 打印
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("%c", board[i][j]);
        }
        printf("\n");
    }
    return 0;
}