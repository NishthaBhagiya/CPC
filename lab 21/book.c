#include<stdio.h>
struct Book{
    char title[20],author[20],publication[20];
    float price;
};
void main(){
    struct Book b[3];
    int i;
    for(i=0;i<3;i++){
        printf("enter Book b1 information: title ");
        scanf(" %[^\n]s",b[i].title);
        printf("enter Book b1 information: author");
        scanf(" %[^\n]s",b[i].author);
        printf("enter Book b1 information: publication ");
        scanf(" %[^\n]s",b[i].publication);
        printf("enter Book b1 information: price ");
        scanf(" %[^\n]f",b[i].price);
    }
    for(i=0;i<3;i++){
        printf("%s %s %s %f ",b[i].title,b[i].author,b[i].publication,b[i].price);
    }
}
