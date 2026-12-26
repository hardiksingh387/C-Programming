#include <stdio.h>

int main() {

    int x, y , z ;
    printf("Enter two numbers x and y: "); 
    scanf("%d %d", &x, &y);

    printf("Before swapping: x = %d, y = %d\n", x, y);

    z = x ;
    x = y ;
    y = z ;
    
    printf("After swapping: x = %d, y = %d\n", x,y);

        return 0 ;
    }
