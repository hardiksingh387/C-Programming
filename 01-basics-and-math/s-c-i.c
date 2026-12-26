#include <stdio.h>
#include <math.h>

int main() {
    
    float pri , r , t , si, ci , amo ;

    printf("Enter the principal amount\n rate of interest\n time in years:\n ");
    scanf("%f %f %f", &pri, &r, &t);

    si = (pri * r * t) / 100;
    
    amo = pri * pow((1 + r / 100), t);
    ci = amo - pri;

    printf("Simple Interest = %f\n", si);
    printf("Compound Interest = %f\n", ci);

    return 0;
}