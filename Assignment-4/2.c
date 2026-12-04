#include<stdio.h>
#include<string.h>
int main(){
    char s[100], ch;
    int i, found = 0;
    printf("Enter string: ");
    scanf("%s", s);
    printf("Enter character: ");
    scanf(" %c", &ch);
    for(i = 0; i < strlen(s); i++){
        if(s[i] == ch){
            found = 1;
            break;
        }
    }
    if(found == 1) printf("Character is present\n");
    else printf("Character is not present\n");
    return 0;
}
