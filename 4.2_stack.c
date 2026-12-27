/*
栈 后缀表达式计算

请使用已定义好的栈完成后缀表达式计算:
(1)如果是操作数,直接入栈
(2)如果是操作符op,连续出栈两次,得到操作数x和y,计算x op y,并将结果入栈。

后缀表达式示例如下:
9 3 1 - 3 * + 10 2 / +
13 445 + 51 / 6 -
操作数、操作符之间由空格隔开,操作符有+,-,*,1,%共5种符号,所有操作数都为整型。

栈的定义如下:

#define Stack Size 50
typedef struct{
ElemType elem[Stack_Size];
int top;
}Stack;

bool push(Stack* S, ElemType x);
bool pop(Stack* S, ElemType *x);
void init_stack(Stack *S);

其中,栈初始化的实现为:

void init_stack(Stack *S){
S->top = -1;

需要完成的函数定义为:int compute_reverse_polish_notation(char *str);

函数接收一个字符指针,该指针指向一个字符串形式的后缀表达式,函数返回该表达式的计算结果。
*/


#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef int ElemType;
#define Stack_Size 50
typedef struct{
ElemType elem[Stack_Size];
int top;
}Stack;

void init_stack(Stack *S){
S->top = -1;
}

bool push(Stack* S, ElemType x) {
    if (S->top >= Stack_Size - 1) {  // 栈满
        return false;
    }
    S->elem[++S->top] = x;           // 栈顶指针先加1，再存元素
    return true;
}

// 出栈
bool pop(Stack* S, ElemType *x) {
    if (S->top < 0) {                // 栈空
        return false;
    }
    *x = S->elem[S->top--];          // 先取栈顶元素，栈顶指针再减1
    return true;
}

int compute_reverse_polish_notation(char *str){
    // 计算后缀表达式
    char* p = str;
    /*
    后缀表达式示例如下:
9 3 1 - 3 * + 10 2 / +
13 445 + 51 / 6 -
    */
   Stack s;
   init_stack(&s);

   while(*p){
    while(*p == ' '){
        p++;
    }
    if(*p == '\0') break;
   
    if(*p >= '0' && *p <= '9'){
    char token[64];
    int n = 0;
    while(*p && *p != ' '){
    token[n] = *p;
    n++;
    p++;
    }
    token[n] = '\0';
    ElemType temp = atoi(token);// atoi函数的参数必须是以\0结尾的字符串
    push(&s,temp);
    }
    

     else if(*p == '+' || *p == '-' || *p == '*' || *p == '/' || *p == '%'){
        ElemType v;
        char op = *p;
        ElemType a;
        ElemType b;
        pop(&s,&b);
        pop(&s,&a);
        switch(op){
            case '+': v = a + b;
            break;
            case '-': v = a - b;
            break;
            case '*': v = a * b;
            break;
            case '/': v = a / b;
            break;
            case '%': v = a % b;
        default:break;
        }
       push(&s,v);
        p++;
    }
    else{
        p++;
    }
    
}
    int re;
    pop(&s,&re);
    return re;
}

int compute_reverse_polish_notation(char *str);
int main(){
    char str []  = "16588  99 3 * - 4 /";// 直接写成字符串字面量的形式
   printf("后缀表达式计算结果为:%d\n",compute_reverse_polish_notation(str)) ;
}


