#include<stdio.h>
int main(){
    long sec = 31558150;
    long days, hours, mins;
    days = sec / 86400;
    sec = sec % 86400;
    hours = sec / 3600;
    sec = sec % 3600;
    mins = sec / 60;
    printf("Days = %ld, Hours = %ld, Minutes = %ld\n", days, hours, mins);
    return 0;
}
