#include <stdio.h>

int main() {
    int a[3][3], i, j, row, col, sum;

    printf("Enter array's elements:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter row number: ");
    scanf("%d", &row);

    printf("Elements of row %d: ", row);
    sum = 0;
    for(j = 0; j < 3; j++) {
        printf("%d ", a[row][j]);
        sum += a[row][j];
    }
    printf("\nThe sum of row %d: %d\n", row, sum);

    printf("\nEnter column number: ");
    scanf("%d", &col);

    printf("Elements of column %d: ", col);
    sum = 0;
    for(i = 0; i < 3; i++) {
        printf("%d ", a[i][col]);
        sum += a[i][col];
    }
    printf("\nThe sum of column %d: %d\n", col, sum);

    return 0;
}