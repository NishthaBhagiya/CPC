#include<stdio.h>
void main()
{
    int a[3][3],i,j,pc=0,nc=0,zero;
    for(i=0;i<=3;i++)
    {
        for(j=0;j<=3;j++)
        {
           if (a[3][3]>=0)
           {
            pc++;
           }
           else if(a[3][3]<=0)
           {
            nc++;
           }
           else
           {
            zero++;
           }
        }
    }
    printf("%d,%d,%d",pc,nc,zero);
}