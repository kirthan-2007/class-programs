#include <stdio.h>

int main() {
    int arr[] = {12, 45, 23, 67, 89, 34};
    int n = 6, key, found = -1;

    printf("Enter element to search: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = i;
            break;
        }
    }

    if (found != -1)
        printf("Element found at index %d\n", found);
    else
        printf("Element not found.\n");

    return 0;
}

