#include<stdio.h>
int findMax(int n){
    int a[100], i, max;
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    max = a[0];
    for(i = 1; i < n; i++){
        if(a[i] > max) max = a[i];
    }
    return max;
}
int main(){
    int n;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Max = %d\n", findMax(n));
    return 0;
}
