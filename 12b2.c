#include<stdio.h>
int main()
{
    int n,i,j,fact=1,e=1;

    printf("enter any number :");
    scanf("%f",&n);

    for(i=1;i<=1;i++)
    {
         fact=1.0;
       for(j=1;j<=i;j++)
       {
          fact=fact*i;
       }

        e=e+(1/fact);
    }

         printf("%3f",e);
}