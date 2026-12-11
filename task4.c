
#include <stdio.h>

int main(void)
{
    int rolex = 5 * 2000;
    int eggs = 1 * 500;
    int packing = 0;
    int discount = 1000;

    int total = rolex + eggs + packing - discount;

    printf("MAMA SARAH'S ROLEX\n");
    printf("--------------------------\n");

    printf("Rolex x 5:\t%d\n", rolex);
    printf("Eggs x 1:\t%d\n", eggs);
    printf("Packing:\t%d\n", packing);
    printf("Discount:\t-%d\n", discount);

    printf("--------------------------\n");
    printf("TOTAL:\t\t%d\n", total);

    printf("\nThank you!\n");

    return 0;
}
