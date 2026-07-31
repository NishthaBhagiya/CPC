#include<stdio.h>
void main()
{
    int n=5,i,j;

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i+1;j++)
        {
            printf(" ");
        }
        for(j=0;j<+2*i-1;j++)
        {
            if(j%2==0)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}