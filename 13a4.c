#include<stdio.h>
void main()
{
    int n=5,i,j,a;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=n-i+1;j++)
        {
            printf(" ");
        }
    }  a=1;
       for(j=0;j<=2*i-1;j++)
       {
        |if(j%2==0)
        {
            printf("%d",a);
            a++;
        }
        else
        {
            printf(" ");
        }
       }
       printf("\n");
}