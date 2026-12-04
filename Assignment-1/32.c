#include<stdio.h>
int main(){
    int n, i, num, max = -99999, smax = -99999;
    printf("Enter N: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        scanf("%d", &num);
        if(num > max){
            smax = max;
            max = num;
        }else if(num > smax && num != max){
            smax = num;
        }
    }
    printf("Max = %d, Second Max = %d\n", max, smax);
    return 0;
}
