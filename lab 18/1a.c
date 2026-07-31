#include<stdio.h>
void add(int a,int b);
void main()
{
    int a=5,b=10;
    add(a,b);
}
void add(int a,int b)
{
    printf("%d",a+b);
}