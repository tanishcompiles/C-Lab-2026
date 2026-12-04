#include<stdio.h>
int main(){
    int choice;
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("1.Add 2.Sub 3.Mul 4.Div\nEnter choice: ");
    scanf("%d", &choice);
    switch(choice){
        case 1: printf("Sum = %.2f\n", a + b); break;
        case 2: printf("Diff = %.2f\n", a - b); break;
        case 3: printf("Mul = %.2f\n", a * b); break;
        case 4: printf("Div = %.2f\n", a / b); break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
