#include <stdio.h>

int main()
{
    int amount = 0;
    int bill10000 = 0;
    int bill5000 = 0;
    int bill1000 = 0;

    printf("Please enter the amount you want to subtract.\n");
    printf("(Keep in mind that the ATM dispenses only 10.000, 5.000, and 1.000 dram banknotes.)\n");
    scanf("%d", &amount);

    
    bill10000 = amount / 10000;
    bill5000 = (amount % 10000) / 5000;
    bill1000 = (amount % 10000 % 5000) / 1000;

    printf("Based on the amount you entered, you were provided with:\n");

    if (bill10000 > 0)
    {
        printf("%d piece of a 10.000-dram banknote\n", bill10000);
    }

    if (bill5000 > 0)
    {
        printf("%d piece of a 5.000-dram banknote\n", bill5000);
    }

    if (bill1000 > 0)
    {
        printf("%d piece of a 1.000-dram banknote\n", bill1000);
    }

    printf("Thank you.\n");

return 0;

}
