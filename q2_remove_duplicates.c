#include <stdio.h>
#define MAX 100

// checks every element against the ones already kept, skips repeats
int main() {
    int arr[MAX], n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int temp[MAX];
    int k = 0;

    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < k; j++) {
            if (temp[j] == arr[i]) {
                found = 1;
                break;
            }
        }
        if (found == 0) {
            temp[k] = arr[i];
            k++;
        }
    }

    printf("After removing duplicates: ");
    for (int i = 0; i < k; i++)
        printf("%d ", temp[i]);
    printf("\n");

    return 0;
}
