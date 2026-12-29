#include<stdlib.h>
#include<stdio.h>

/*
结构:最近的点

有三位直角坐标点的类型定义如下

typedef struct {
double x, y, z;
} point3D;

要求补充完整求两点间距离平方函数和查询最近点函数。
输入规则:输入在一行:第1个整数n是点的个数,接下来是n个三位坐标,最后一个查询点的坐标。
输出形式:距离查询点最近的点的坐标。
输入样例1:4121222021321345
输入样例2:4121222021321100

输出样例1:(2.0,2.0,2.0)
输出样例2:(1.0,2.0,1.0)
*/
typedef struct{
    double x,y,z;
}point;

int main(){
    printf("输入规则:输入在一行:第1个整数n是点的个数,接下来是n个三位坐标,最后一个查询点的坐标。请输入：");
    int count = getchar() - '0';
    point allpoint [count];
    int n = 0;
    while(n < count){
        allpoint[n].x = (double)getchar() - '0';
        allpoint[n].y = (double)getchar() - '0';
        allpoint[n].z = (double)getchar() - '0';
        n++;   
    }
    // 找到目标点的下标
    double tx = (double)getchar() - '0';
    double ty = (double)getchar() - '0';
    double tz = (double)getchar() - '0';
    
    int target;
    for(int i = 0;i < count; i++){
        if(allpoint[i].x == tx && allpoint[i].y == ty && allpoint[i].z == tz){
            target = i;
        }
    }

    int  min_n = 0;
    double min_len = 100000;

    for(int j = 0;j < count ;j++){
    double len;
    double lx = allpoint[j].x - tx;
    double ly = allpoint[j].y - ty;
    double lz = allpoint[j].z - tz;
    len = lx*lx +ly*ly + lz*lz;// sqrt开平方
    if(len < min_len){
        min_len = len;
        min_n = j;
    }
 }

  printf("(%.1lf,%.1lf,%.1lf)\n",allpoint[min_n].x,allpoint[min_n].y,allpoint[min_n].z);



}