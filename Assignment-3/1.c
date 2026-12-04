#include<stdio.h>
int main(){
    int n, i, a[100], max, smax;
    printf("Enter N: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    max = -99999;
    smax = -99999;
    for(i = 0; i < n; i++){
        if(a[i] > max){
            smax = max;
            max = a[i];
        }else if(a[i] > smax && a[i] != max){
            smax = a[i];
        }
    }
    printf("Max = %d, Second Max = %d\n", max, smax);
    return 0;
}
