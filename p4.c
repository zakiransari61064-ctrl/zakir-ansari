#include <stdio.h>

int main()
{
    int a = 15, b = 4;
    int sum, difference, product, quotient, remainder;

    sum = a + b;
    printf("sum %d + %d = %d\n",a ,b, sum);

    difference = a - b;
    printf("difference %d - %d = %d\n",a ,b, difference);

    product = a * b;
    printf("product %d * %d = %d\n",a ,b, product);

    quotient = a / b;
    printf("quotient %d / %d = %d\n",a ,b, quotient);

    remainder = a % b;
    printf("remainder %d % %d = %d\n",a ,b, remainder);
}
