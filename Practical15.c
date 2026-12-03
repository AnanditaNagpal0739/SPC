#include <stdio.h>
#include <ctype.h>
int main(void) {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    ch = (char)tolower((unsigned char)ch);
    if (ch < 'a' || ch > 'z') {
        printf("Input is not an alphabet.\n");
        return 1;
    }
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("Vowel\n"); break;
        default:
            printf("Consonant\n");
    }
    return 0;
}


//b)

#include <stdio.h>
int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    switch ((n > 0) - (n < 0)) {
        case 1:  printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        default: printf("Zero\n");
    }
    return 0;
}
