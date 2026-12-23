#include <stdio.h>
int main(void) {
    int n, temp, digits=0, sum=0;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    temp = n;
    if (temp == 0) digits = 1;
    while (temp > 0) { digits++; temp /= 10; }
    temp = n;
    while (temp > 0) {
        int digit = temp % 10, power = 1;
        for (int i=0; i<digits; i++) power *= digit;
        sum += power; temp /= 10;
    }
    printf(sum == n ? "Armstrong number\n" : "Not Armstrong\n");
    return 0;
}
