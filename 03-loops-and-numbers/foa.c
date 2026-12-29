// write a program to find the force of attraction on a body

#include <stdio.h>

int main() {

    float m , f  ;
    float g = 9.8; // acceleration due to gravity

    printf("Enter the mass m of the body in kg\n");
    scanf("%f", &m);

    f = m * g;

    printf("The force of attraction on the body is: %f N\n", f);
    return 0;
}