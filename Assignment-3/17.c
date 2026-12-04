#include<stdio.h>
void checkArmstrong(int n){
    int temp = n, rem, sum = 0;
    while(temp > 0){
        rem = temp % 10;
        sum = sum + rem * rem * rem;
        temp = temp / 10;
    }
    if(sum == n) printf("Armstrong\n");
    else printf("Not Armstrong\n");
}
int main(){
    int n;
    printf("Enter a 3-digit number: ");
    scanf("%d", &n);
    checkArmstrong(n);
    return 0;
}
