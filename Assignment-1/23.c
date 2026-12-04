#include<stdio.h>
int main(){
    int base, exp, i;
    long res = 1;
    printf("Enter base and power: ");
    scanf("%d %d", &base, &exp);
    for(i = 1; i <= exp; i++){
        res = res * base;
    }
    printf("Power = %ld\n", res);
    return 0;
}
