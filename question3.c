#include <stdio.h>

int main() {
    float num1, num2;

    printf("Enter two floating-point numbers with a space between: ");
    scanf("%f %f", &num1, &num2);

    printf("Sum: %.2f\n", num1 + num2);
    printf("Product: %.3f\n", num1 * num2);

    return 0;
}

