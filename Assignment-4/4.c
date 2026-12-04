#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    int i;
    printf("Enter lowercase string: ");
    scanf("%s", s);
    for(i = 0; i < strlen(s); i++){
        if(s[i] >= 'a' && s[i] <= 'z') s[i] = s[i] - 32;
    }
    printf("Uppercase = %s\n", s);
    return 0;
}
