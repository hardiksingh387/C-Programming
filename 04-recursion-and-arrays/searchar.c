//WAP  to search an element in an array using linear search method
#include <stdio.h>
int main() {
    int n, i, searchElement, found = 0;
    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter the element to search: ");
    scanf("%d", &searchElement);
    
    for(i = 0; i < n; i++) {
        if(arr[i] == searchElement) {
            found = 1;
            break;
        }
    }
    
    if(found) {
        printf("Element %d found at index %d.\n", searchElement, i);
    } else {
        printf("Element %d not found in the array.\n", searchElement);
    }
    
    return 0;
}
