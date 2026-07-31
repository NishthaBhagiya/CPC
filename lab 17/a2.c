#include<stdio.h>
void main()
{
    int a=10,*p;
    float b=3,*q;
    double c=5.4,*r;
    char d='a',*s;

    p=&a;
    q=&b;
    r=&c;
    s=&d;

    printf("%d %f %lf %c",p,q,r,s);
}