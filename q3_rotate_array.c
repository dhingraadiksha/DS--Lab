#include <stdio.h>
#define MAX 100

int main() {
    int arr[MAX], left[MAX], right[MAX];
    int n, k;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter K: ");
    scanf("%d", &k);
    k = k % n;   // in case k is bigger than n

    // left rotation
    for (int i = 0; i < n; i++) {
        int newpos = (i - k + n) % n;
        left[newpos] = arr[i];
    }

    // right rotation
    for (int i = 0; i < n; i++) {
        int newpos = (i + k) % n;
        right[newpos] = arr[i];
    }

    printf("Left rotated: ");
    for (int i = 0; i < n; i++)
        printf("%d ", left[i]);
    printf("\n");

    printf("Right rotated: ");
    for (int i = 0; i < n; i++)
        printf("%d ", right[i]);
    printf("\n");

    return 0;
}
