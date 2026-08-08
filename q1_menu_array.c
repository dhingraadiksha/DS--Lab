#include <stdio.h>
#define MAX 100

int arr[MAX];
int n = 0;

void create() {
    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 0 || n > MAX) {
        printf("invalid size\n");
        n = 0;
        return;
    }

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("done\n");
}

void display() {
    if (n == 0) {
        printf("array is empty\n");
        return;
    }
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void insertElement() {
    if (n >= MAX) {
        printf("array full\n");
        return;
    }

    int pos, val;
    printf("Position (1 to %d): ", n + 1);
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1) {
        printf("invalid position\n");
        return;
    }

    printf("Value: ");
    scanf("%d", &val);

    for (int i = n; i >= pos; i--)
        arr[i] = arr[i - 1];

    arr[pos - 1] = val;
    n++;
    printf("inserted\n");
}

void deleteElement() {
    if (n == 0) {
        printf("nothing to delete\n");
        return;
    }

    int pos;
    printf("Position (1 to %d): ", n);
    scanf("%d", &pos);

    if (pos < 1 || pos > n) {
        printf("invalid position\n");
        return;
    }

    for (int i = pos - 1; i < n - 1; i++)
        arr[i] = arr[i + 1];

    n--;
    printf("deleted\n");
}

void linearSearch() {
    if (n == 0) {
        printf("array is empty\n");
        return;
    }

    int key;
    printf("Search for: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("found at position %d\n", i + 1);
            return;
        }
    }
    printf("not found\n");
}

int main() {
    int ch;
    do {
        printf("\n1.Create 2.Display 3.Insert 4.Delete 5.Search 6.Exit\n");
        printf("Choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: insertElement(); break;
            case 4: deleteElement(); break;
            case 5: linearSearch(); break;
            case 6: printf("bye\n"); break;
            default: printf("invalid choice\n");
        }
    } while (ch != 6);

    return 0;
}
