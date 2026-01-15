#include <stdio.h>

int main()
{
    char ch = 'A';
    int num = 10;
    float pi = 3.14;
    double d = 10110.12345;

    printf("the value of ch is %c\n", ch);
    printf("the value of num is %d\n", num);
    printf("the value of pi is %.2f\n", pi);
    printf("the value of d is %.5lf\n", d);
}