#include<stdio.h>
struct Employee{
    int id;
    int salary;
    char name;
};
void main(){
    int a;
    struct Employee e1;
    printf("enter Employee id: ");
    scanf("%d",&e1.id);
    printf("enter Employee salary: ");
    scanf("%d",&e1.salary);
    printf("enter Employee name: ");
    scanf("%s",e1.name);

}