#include <stdio.h>
void main() 
{
    int arr[50], n, key, low, high, mid, flag = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d sorted elements:\n", n);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }
     printf("Enter element to search: ");
    scanf("%d", &key);
    low = 0;
    high = n - 1;

    while (low <= high) 
    {
        mid = (low + high) / 2;

        if (arr[mid] == key) {
            printf("Element %d found at position %d (index %d).\n", key, mid + 1, mid);
            flag = 1;
            break;
        } 
        else if (arr[mid] < key) 
        {
            low = mid + 1;   
        } 
        else 
        {
            high = mid - 1;  
        }
    }
if (flag == 0) {
        printf("Element %d not found in the array.\n", key);
    }
}
