
#include<stdio.h>
void main()
{
    int a=10;
    int *ptr;
    ptr=&a;

    printf("value=%d",*ptr);
    printf("add=%d",ptr);
}