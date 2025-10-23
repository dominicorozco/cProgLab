#include <stdio.h>

#define DISCOUNT_RATE 0.10

int main() {
    double originalPrice, discount, finalPrice;

    printf("Enter the original price: ");
    scanf("%lf", &originalPrice);

    discount = originalPrice * DISCOUNT_RATE;
    finalPrice = originalPrice - discount;

    printf("Discount amount: %.2lf\n", discount);
    printf("Final price after discount: %.2lf\n", finalPrice);

    return 0;
}

