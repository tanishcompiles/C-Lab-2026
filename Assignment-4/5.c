#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    int i, low = 0, up = 0, dig = 0, sp = 0;
    printf("Enter a line of text: ");
    scanf(" %99[^\n]", s);
    for(i = 0; i < strlen(s); i++){
        if(s[i] >= 'a' && s[i] <= 'z') low++;
        else if(s[i] >= 'A' && s[i] <= 'Z') up++;
        else if(s[i] >= '0' && s[i] <= '9') dig++;
        else sp++;
    }
    printf("Lower=%d, Upper=%d, Digits=%d, Special=%d\n", low, up, dig, sp);
    return 0;
}
