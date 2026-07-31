#include <stdio.h>
void main()
{
    int n,sum=0,i=1,a;

    printf("enter value of n :");
    scanf("%d",n);

    while(i<=n)
    {
        if(n%i==0)
        {
          a=a+i;
        }
          i++;
    }
    if(sum==n)
    {
        printf("prime number :%d",n);
    }
    else
    {
        printf("not prime number");
    }

}