#include <stdio.h>
int main(void) {
    int a, b;
    printf("Enter dividend and divisor: ");
    scanf("%d %d", &a, &b);
    if (b != 0)
        printf("Quotient = %d\nRemainder = %d\n", a/b, a%b);
    else
        printf("Division by zero is not allowed.\n");
    return 0;
}
