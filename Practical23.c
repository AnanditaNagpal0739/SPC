#include <stdio.h>
int main() {
    int n, a[100], found = 0;
    printf("Enter array size (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;
    printf("Enter %d integers: ", n);
    for (int i=0;i<n;i++) scanf("%d",&a[i]);

    printf("Duplicate values: ");
    for (int i=0;i<n;i++) {
        int alreadyPrinted = 0, occurrences = 0;
        for (int k=0;k<i;k++){
         if (a[k]==a[i]){
          alreadyPrinted=1;
        }
        }
        if (alreadyPrinted){
         continue;
        }
        for (int j=0;j<n;j++){
         if (a[j]==a[i]){ 
         occurrences++;
        }
        }
        if (occurrences > 1) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
