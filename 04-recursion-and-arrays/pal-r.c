//WAP to check if a number is palindrome using recursion
#include <stdio.h>

int isPalindrome(int n, int reversed) {
    if (n == 0) {
        return reversed;
    } else {
        return isPalindrome(n / 10, reversed * 10 + n % 10);
    }
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n == isPalindrome(n, 0)) {
        printf("%d is a palindrome.\n", n);
    } else {
        printf("%d is not a palindrome.\n", n);
    }
    return 0;
}