#include<stdio.h>
int isPrime(int n){
    int i;
    if(n <= 1) return 0;
    for(i = 2; i * i <= n; i++){
        if(n % i == 0) return 0;
    }
    return 1;
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Result = %d\n", isPrime(n));
    return 0;
}
