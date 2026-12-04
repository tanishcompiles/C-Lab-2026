#include<stdio.h>
int main(){
    int n, i, a[100], key, found = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    for(i = 0; i < n; i++){
        if(a[i] == key){
            printf("Found at index %d\n", i);
            found = 1;
            break;
        }
    }
    if(found == 0) printf("Not found\n");
    return 0;
}
