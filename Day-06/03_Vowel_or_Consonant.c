#include <stdio.h>
#include <ctype.h>
int main(void) {
    char ch;
    printf("Enter an English letter: ");
    scanf(" %c", &ch);
    ch = (char)tolower((unsigned char)ch);
    if (ch < 'a' || ch > 'z') printf("Not an English letter\n");
    else if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') printf("Vowel\n");
    else printf("Consonant\n");
    return 0;
}
