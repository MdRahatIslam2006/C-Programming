#include <stdio.h>
int main(void) {
    int number;
    printf("Enter an integer: ");
    scanf("%d", &number);
    printf("Last digit = %d\n", number % 10);
    return 0;
}
