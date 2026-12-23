#include <stdio.h>
int main(void) {
    int a, b;
    printf("Enter two non-negative integers: ");
    scanf("%d %d", &a, &b);
    while (b != 0) { int r = a % b; a = b; b = r; }
    printf("GCD = %d\n", a);
    return 0;
}
