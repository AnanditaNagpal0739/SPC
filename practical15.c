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
