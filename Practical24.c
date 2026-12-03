#include <stdio.h>
int main(void) {
    int a[10][10], b[10][10], c[10][10] = {{0}};
    int r1,c1,r2,c2;
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d",&r1,&c1);
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d",&r2,&c2);
    if (r1<1 || r1>10 || c1<1 || c1>10 ||
        r2<1 || r2>10 || c2<1 || c2>10 || c1!=r2) {
        printf("Invalid dimensions (columns of A must equal rows of B).\n");
        return 1;
    }
    printf("Enter first matrix:\n");
    for(int i=0;i<r1;i++) for(int j=0;j<c1;j++) scanf("%d",&a[i][j]);
    printf("Enter second matrix:\n");
    for(int i=0;i<r2;i++) for(int j=0;j<c2;j++) scanf("%d",&b[i][j]);
    for(int i=0;i<r1;i++)
        for(int j=0;j<c2;j++)
            for(int k=0;k<c1;k++) c[i][j]+=a[i][k]*b[k][j];
    printf("Product matrix:\n");
    for(int i=0;i<r1;i++) {
        for(int j=0;j<c2;j++) printf("%d ",c[i][j]);
        printf("\n");
    }
    return 0;
}
