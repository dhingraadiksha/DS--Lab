#include <stdio.h>
#define MAX 10

int main() {
    int a[MAX][MAX], t[MAX][MAX];
    int r, c;

    printf("Rows and cols: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    // rows become columns
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            t[j][i] = a[i][j];

    printf("Transpose:\n");
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++)
            printf("%d ", t[i][j]);
        printf("\n");
    }

    return 0;
}
