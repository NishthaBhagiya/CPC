#include<stdio.h>
void main()
{
    int n,i=1,fact=1;

    printf("enter value of n :");
    scanf("%d",&n);

    while(i<=n)
    {
        fact=fact*i;
        i=i+1;
    }
        printf("factorial of given number :");
}