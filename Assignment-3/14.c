#include<stdio.h>
int main(){
    int n, i, a[100], key, count = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element: ");
    scanf("%d", &key);
    for(i = 0; i < n; i++){
        if(a[i] == key) count++;
    }
    printf("Occurrence of %d = %d\n", key, count);
    return 0;
}
