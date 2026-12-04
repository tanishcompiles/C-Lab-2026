#include<stdio.h>
void checkPalindrome(int n){
    int temp = n, rev = 0, rem;
    while(temp > 0){
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp = temp / 10;
    }
    if(rev == n) printf("Palindrome\n");
    else printf("Not Palindrome\n");
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    checkPalindrome(n);
    return 0;
}
