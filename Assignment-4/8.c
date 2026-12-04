#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    int i, n, pal = 1;
    printf("Enter string: ");
    scanf("%s", s);
    n = strlen(s);
    for(i = 0; i < n / 2; i++){
        if(s[i] != s[n - 1 - i]){
            pal = 0;
            break;
        }
    }
    if(pal == 1) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}
