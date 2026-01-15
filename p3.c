#include <stdio.h>

int main()
{
    int num = 10;
    int x,y;
    printf("Original value of num is %d\n", num);

    num++;
    printf("after unary plus (num++) is %d\n", num);

    num--;
    printf("after unary minus (num--) is %d\n", num);

    x = ++num;
    printf("after pre-increament(++num), num is %d, x is %d\n", num, x);

    y = num++;
    printf("after post-increament(num++), num is %d, y is %d\n", num, y);



}