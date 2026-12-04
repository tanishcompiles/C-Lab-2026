#include<stdio.h>
#include<string.h>
void strrev(char s[]){
    int i = 0, j = strlen(s) - 1;
    char t;
    while(i < j){
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}
int main(){
    char s1[100], s2[100], s3[100];
    printf("Enter two strings: ");
    scanf("%s %s", s1, s2);
    printf("Length of s1 = %lu\n", strlen(s1));
    strcpy(s3, s1);
    printf("Copied s3 = %s\n", s3);
    if(strcmp(s1, s2) == 0) printf("Strings are equal\n");
    else printf("Strings are not equal\n");
    strcat(s1, s2);
    printf("Concatenated = %s\n", s1);
    strrev(s3);
    printf("Reversed s1 = %s\n", s3);
    return 0;
}
