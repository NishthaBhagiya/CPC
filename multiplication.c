#include<stdio.h>
void main()
{
    int n,i=1,mul;

    printf("enter n : ");
    scanf("%d",&n);

    printf("multiplication table of given number :");
    
    while(i<=10)
    {
       mul=n*i;
       printf("\n%d * %d",n,i,mul);
       i=i+1;
    }
}