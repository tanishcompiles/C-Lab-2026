#include<stdio.h>
#include<string.h>
int main(){
    char name[100];
    int i;
    printf("Enter your name: ");
    scanf("%s", name);
    printf("ASCII codes: ");
    for(i = 0; i < strlen(name); i++){
        printf("%d ", name[i]);
    }
    printf("\n");
    return 0;
}
