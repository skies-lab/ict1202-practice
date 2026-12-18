#include <stdio.h>
int main(void)
{
    int marks;
    printf("ENTER YOUR MARKS: ");
    scanf("%d", &marks);

    if(marks >= 50 &&marks <= 100)
    {
      printf("You have passed!\n");
      printf("Congratulation\n");
    }
    else if(marks >=0 && marks <= 49)
    {
       printf("You have failed!\n");
       printf("Sorry you have to retake\n");
    }
    else
        printf("Invalid input!!!\nMarks have to be between 0 and 100");
    return 0;
}
