#include <stdio.h>
int main(void) {
    int n;
    unsigned long long fact = 1;
    printf("Enter n (0-20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20) printf("Enter a value from 0 to 20.\n");
    else {
        for (int i=1; i<=n; i++) fact *= (unsigned long long)i;
        printf("%d! = %llu\n", n, fact);
    }
    return 0;
}
