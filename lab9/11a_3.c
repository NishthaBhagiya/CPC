#include<stdio.h>
void main()
{
    int n,i,mul=0;

    printf("enter value of n :");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        mul=n*i;
        printf("\n%d*%d=%d",n,i,n*i);

    }
}