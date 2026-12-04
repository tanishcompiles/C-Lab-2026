#include<stdio.h>
#include<string.h>
int main(){
    char s[100], oldc, newc;
    int i;
    printf("Enter string: ");
    scanf("%s", s);
    printf("Enter character to replace and new character: ");
    scanf(" %c %c", &oldc, &newc);
    for(i = 0; i < strlen(s); i++){
        if(s[i] == oldc) s[i] = newc;
    }
    printf("Updated = %s\n", s);
    return 0;
}
