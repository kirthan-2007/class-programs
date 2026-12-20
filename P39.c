#include <stdio.h>

int main() {
    int arr[] = {10, 25, 30, 45, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 30;
    int i, found = 0;

    // Linear Search logic
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Element %d found at index %d (position %d).\n", key, i, i + 1);
            found = 1;
            break; 
        }
    }

    if (!found) {
        printf("Element %d not found in the array.\n", key);
    }

    return 0;
}
