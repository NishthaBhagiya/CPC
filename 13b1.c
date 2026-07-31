#include<stdio.h>
void main()
{
    int temp=1,i,j;

    for(i=1;i<=5;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%2d",temp);
            if(temp==1)
            {
               temp=0;
            }
            else
            {
                temp=1;
            }
        } printf("\n");
    }
}