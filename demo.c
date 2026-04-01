#include <stdio.h>
int main ()
{
    int a , b ,sum, multiply , div,sub ;
    printf("Enter the number :");
    scanf("%d",&a);
    printf("Enter the number :");
    scanf("%d",&b);
    sum = a + b;
    printf("sum = %d\n",sum);
    multiply = a*b;
    printf("multiply = %d\n", multiply);
    div = a/b;
    printf("div = %d\n", div);
    sub = a - b;
    printf("sub = %d\n",sub);

    return 0;
}