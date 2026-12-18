#include <stdio.h>
int main(void)
{
    float num1,num2,result;
    int option;
    printf("ENTER FIRST NUMBER: ");
    scanf("%f", &num1);
    printf("ENTER SECOND NUMBER: ");
    scanf("%f", &num2);
    printf("\n OPERATIONS AVAILABLE:");
    printf("\nENTER 1-ADD,2-SUBTRACT,3-DIVIDE,4-MULTIPLY\n");
    printf("\nENTER YOUR OPTION HERE");
    scanf("%d",&option);
    switch(option)
    {
    case 1:
        result = num1 + num2;
        break;
    case 2:
        result = num1 - num2;
        break;
    case 3:
        result = num1 / num2;
         break;
    case 4:
        result = num1 * num2;
        break;
        default:
            printf("Invalid input!\nEnter option 1-4");
    }
    printf("RESULT = %.1f", result);
    return 0;
}

