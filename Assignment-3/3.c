#include<stdio.h>
int main(){
    int a[10], b[10], i, temp;
    printf("Enter 10 elements of first array: ");
    for(i = 0; i < 10; i++) scanf("%d", &a[i]);
    printf("Enter 10 elements of second array: ");
    for(i = 0; i < 10; i++) scanf("%d", &b[i]);
    for(i = 0; i < 10; i++){
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }
    printf("First array after swap: ");
    for(i = 0; i < 10; i++) printf("%d ", a[i]);
    printf("\nSecond array after swap: ");
    for(i = 0; i < 10; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}
