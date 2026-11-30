#include <stdio.h>

int main()
{

    float price, discount, discount_amount, final_price;

    printf("enter product price:");
    scanf("%f", &price);

    printf("enter discount percentage");
    scanf("%f", &discount);

    discount_amount = (price * discount) / 100;
    final_price = price - discount_amount;

    printf("\n------ BILL DETAILS ------\n");

    printf("Original Price = %.2f\n", price);
    printf("discount = %.2f\n", discount);
    printf("discount amount = %.2f\n", discount_amount);
    printf("final Price = %.2f\n", final_price);

    return 0;
}
