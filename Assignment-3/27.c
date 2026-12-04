#include<stdio.h>
struct Student{
    int roll;
    char name[50];
    int marks;
};
void showTop(struct Student s[], int n){
    int i;
    printf("Students with marks > 500:\n");
    for(i = 0; i < n; i++){
        if(s[i].marks > 500){
            printf("Roll: %d, Name: %s, Marks: %d\n", s[i].roll, s[i].name, s[i].marks);
        }
    }
}
int main(){
    struct Student s[10];
    int i;
    for(i = 0; i < 10; i++){
        printf("Enter roll, name, marks for student %d: ", i + 1);
        scanf("%d %s %d", &s[i].roll, s[i].name, &s[i].marks);
    }
    showTop(s, 10);
    return 0;
}
