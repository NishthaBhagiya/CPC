#include<stdio.h>
void main()
{
    int n,i=1,fact=1;

    printf("enter n :");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        fact=fact*i;
    }
     printf("%d",fact);
}