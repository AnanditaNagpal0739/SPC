#include <stdio.h>
#include <string.h>

void reverseString(char s[]) {
    size_t i=0, j=strlen(s);
    if (j==0) return;
    j--;
    while(i<j) {
        char temp=s[i]; s[i]=s[j]; s[j]=temp;
        i++; j--;
    }
}
int main(void) {
    char first[200], second[200], copy[200];
    int choice;
    printf("Enter first string: ");
    scanf(" %199[^\n]",first);
    printf("Enter second string: ");
    scanf(" %199[^\n]",second);

    do {
        printf("\n1 strlen\n2 strcat\n3 strcpy\n4 strcmp\n5 strrev\n0 Exit\nChoice: ");
        scanf("%d",&choice);
        switch(choice) {
            case 1:
                printf("Length = %zu\n",strlen(first));
                break;
            case 2:
                if(strlen(first)+strlen(second)<sizeof first) {
                    strcat(first,second);
                    printf("Concatenated string = %s\n",first);
                } else printf("Strings are too long to concatenate.\n");
                break;
            case 3:
                strcpy(copy,first);
                printf("Copied string = %s\n",copy);
                break;
            case 4:
                printf("strcmp result = %d\n",strcmp(first,second));
                break;
            case 5:
                strcpy(copy,first);
                reverseString(copy);
                printf("Reversed string = %s\n",copy);
                break;
            case 0:
                printf("Exiting.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while(choice!=0);
    return 0;
}
