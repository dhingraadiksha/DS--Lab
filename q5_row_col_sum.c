#include <stdio.h>
#define MAX 10

int main() {
    int a[MAX][MAX];
    int r, c;

    printf("Rows and cols: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < r; i++) {
        int sum = 0;
        for (int j = 0; j < c; j++)
            sum += a[i][j];
        printf("Sum of row %d = %d\n", i + 1, sum);
    }

    for (int j = 0; j < c; j++) {
        int sum = 0;
        for (int i = 0; i < r; i++)
            sum += a[i][j];
        printf("Sum of column %d = %d\n", j + 1, sum);
    }

    return 0;
}
