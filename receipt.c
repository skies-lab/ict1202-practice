#include <stdio.h>
#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING 200
int main()
{
    int rolex, eggs, takeaway;
    int rolex_cost, egg_cost, packing, total;
    printf("ENTER NUMBER OF ROLEX: ");
    scanf("%d", &rolex);
    printf("ENTER NUMBER OF EGGS: ");
    scanf("%d", &eggs);
    printf("TAKEAWAY? ENTER 1 FOR YES, 0 FOR NO: ");
    scanf("%d", &takeaway);
    rolex_cost = rolex * ROLEX_PRICE;
    egg_cost = eggs * EGG_PRICE;
    packing = takeaway * PACKING;
    total = rolex_cost + egg_cost +  packing;
    printf("ROLEX COST IS %d\n", rolex_cost);
    printf("EGG COST IS %d\n", egg_cost);
    printf("PACKING COST IS %d\n", packing);
    printf("TOTAL IS %d\n", total);
    return 0;
}
