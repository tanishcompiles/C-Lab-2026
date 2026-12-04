#include<stdio.h>
int main(){
    char op;
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);
    switch(op){
        case '+': printf("Result = %.2f\n", a + b); break;
        case '-': printf("Result = %.2f\n", a - b); break;
        case '*': printf("Result = %.2f\n", a * b); break;
        case '/': printf("Result = %.2f\n", a / b); break;
        default: printf("Invalid operator\n");
    }
    return 0;
}
