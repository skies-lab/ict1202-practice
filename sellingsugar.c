#define PRICE 4500
int main(void)
{
    int kilogram, cash, cost, change;
    printf("ENTER NUMBER OF KILOGRAMS: ");
    scanf("%d", &kilogram);
    printf("ENTER CASH PAID: ");
    scanf("%d", &cash);
    cost = kilogram * PRICE;
    change = cash - cost;
    printf("COST: %d",cost);
    printf("\nCHANGE: %d",change);
    return 0;
