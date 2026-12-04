#include<stdio.h>
int main(){
    char s1[200], s2[100];
    int i = 0, j = 0;
    printf("Enter two strings: ");
    scanf("%s %s", s1, s2);
    while(s1[i] != '\0') i++;
    while(s2[j] != '\0'){
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';
    printf("Concatenated = %s\n", s1);
    return 0;
}
