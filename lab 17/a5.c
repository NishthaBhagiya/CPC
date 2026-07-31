#include<stdio.h>
void main()
{
    int a[5],i=0;
    int *p=a,sum=0;
    for(i=0;i<5;i++)
    {
        sum=sum+*(p+i);
       printf("%d",sum);
    }
}