//WAP to reverse a string.
#include <stdio.h>
int main() {
    char str[100], revStr[100];
    int i, j, len = 0;
    
    printf("Enter a string: ");
    scanf("%s", str);
    
    while(str[len] != '\0') {
        len++;
    }
    
    for(i = len - 1, j = 0; i >= 0; i--, j++) {
        revStr[j] = str[i];
    }
    revStr[j] = '\0';
    
    printf("Reversed string: %s\n", revStr);
    
    return 0;}
