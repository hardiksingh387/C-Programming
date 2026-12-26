//find the gross salary of an employee
#include <stdio.h>

int main(){

    float basic , da , hra , gr;
    printf("Enter basic, DA, HRA");
    scanf("%f %f %f", &basic, &da, &hra);

    gr = basic + da + hra;  

    printf("Gross salary is %f", gr);

    return 0;
}