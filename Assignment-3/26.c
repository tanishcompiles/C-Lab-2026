#include<stdio.h>
int lineLength(){
    char str[100];
    int len = 0;
    printf("Enter a line: ");
    scanf(" %99[^\n]", str);
    while(str[len] != '\0') len++;
    return len;
}
int main(){
    printf("Length = %d\n", lineLength());
    return 0;
}
