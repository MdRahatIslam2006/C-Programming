#include <stdio.h>
int main(void) {
    int n, original, rev=0;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    original = n;
    while (n > 0) { rev = rev*10 + n%10; n /= 10; }
    if (original == rev) printf("Palindrome\n");
    else printf("Not palindrome\n");
    return 0;
}
