#include <stdio.h>
int main()
 {
    int units;
    float amount, charge, totalamount;
    printf("Enter total units consumed: ");
    scanf("%d", &units);
    if (units <= 50)
        amount = units * 2.50;
    else if (units <= 100)
        amount = 50 * 2.50 + (units - 50) * 3.00;
    else if (units <= 200)
        amount = 50 * 2.50 + 50 * 3.00 + (units - 100) * 3.50;
    else if (units <= 300)
        amount = 50 * 2.50 + 50 * 3.00 + 100 * 3.50 + (units - 200) * 4.00;
    else
        amount = 50 * 2.50 + 50 * 3.00 + 100 * 3.50 + 100 * 4.00 + (units - 300) * 5.00;
    totalamount = amount;
    printf("Electricity Bill: %.2f\n", totalamount);
    return 0;
}

