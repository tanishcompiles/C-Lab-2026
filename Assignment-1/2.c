#include<stdio.h>
int main(){
    int m1, m2, m3, m4, m5, total;
    float per;
    printf("Enter marks of 5 subjects: ");
    scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);
    total = m1 + m2 + m3 + m4 + m5;
    per = total / 5.0;
    printf("Total = %d\nPercentage = %.2f\n", total, per);
    return 0;
}
