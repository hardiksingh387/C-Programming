#include<stdio.h>

int main(){

    int n;

    printf("Enter a number");
    scanf("%d" , &n);

    if(n%7 == 0 || n%10 == 7)
    {printf("It is a buzz number");}
    else {printf("It is not a buzz number");}
    return 0;
}