#include<stdio.h>
struct Book{
    char title[50];
    char author[50];
    float price;
};
void bookInfo(struct Book *b){
    printf("Enter title, author, price: ");
    scanf("%s %s %f", b->title, b->author, &b->price);
    printf("Title: %s\nAuthor: %s\nPrice: %.2f\n", b->title, b->author, b->price);
}
int main(){
    struct Book b1;
    bookInfo(&b1);
    return 0;
}
