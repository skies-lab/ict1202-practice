#include <stdio.h>
int main(void)
{
    int num1,num2,sum,diff,product,remainder;
    float quotient;
    printf("ENTER FIRST NUMBER: ");
    scanf("%d", &num1);
    printf("ENTER SECOND NUMBER: ");
    scanf("%d", &num2);

    sum = num1 + num2;
    diff = num1 - num2;
    product = num1 * num2;
    remainder = num1 % num2;
    quotient = (float)num1 / num2;
    printf("%d + %d = %d\n",num1,num2,sum);
    printf("%d - %d = %d\n",num1,num2,diff);
    printf("%d * %d = %d\n",num1,num2,product);
    printf("%d * %d = %d\n",num1,num2,remainder);
    printf("%d / %d = %.1f\n",num1,num2,quotient);
    return 0;
}
