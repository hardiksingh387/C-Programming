//write a program to calculate the circumference of a circle using the formula C = 2 * π * r, where r is the radius of the circle.
#include <stdio.h>
#define PI 3.14159

int main() {
    float radius, circumference;

    // Prompt the user to enter the radius
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    // Calculate the circumference
    circumference = 2 * PI * radius;

    // Display the result
    printf("The circumference of the circle is: %.2f\n", circumference);

    return 0;
}