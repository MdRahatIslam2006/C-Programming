#include <stdio.h>
int main(void) {
    int n, isPrime = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n < 2) isPrime = 0;
    for (int i=2; i<=n/i && isPrime; i++)
        if (n % i == 0) isPrime = 0;
    printf(isPrime ? "Prime\n" : "Not prime\n");
    return 0;
}
