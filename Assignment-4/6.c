#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    int i, chars = 0, words = 1;
    printf("Enter string: ");
    scanf(" %99[^\n]", s);
    for(i = 0; i < strlen(s); i++){
        if(s[i] == ' ') words++;
        else chars++;
    }
    printf("Characters = %d, Words = %d\n", chars, words);
    return 0;
}
