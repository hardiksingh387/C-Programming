#include <stdio.h>

int main() {
    int n, original, reversed = 0, remainder;

    printf("Enter an integer: ");
    scanf("%ld", &n);

    original = n; 

    // Reverse the number
    while (n != 0) {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n /= 10;
    }

    // Check if original and reversed numbers are equal
    if (original == reversed) {
        printf("%ld is a palindrome.\n", original);
    } else {
        printf("%ld is not a palindrome.\n", original);
    }

    return 0;
}
