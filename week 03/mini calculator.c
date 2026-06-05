#include<stdio.h>

int main(){

    printf("**Mini Calculator**\n");
    printf("Enter the first number: ");
    int a;
    scanf("%d", &a);
    printf("Enter the second number: ");
    int b;
    scanf("%d", &b);
    printf("Addition: %d\n", a+b);
    printf("Subtraction: %d\n", a-b);
    printf("Multiplication: %d\n", a*b);
    printf("Division: %d\n", a/b);

}

