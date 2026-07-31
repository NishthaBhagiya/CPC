#include<stdio.h>
void main()
{
    int x,y,result=0,i=1;

    printf("enter base and power :");
    scanf("%d %d",&x,&y);

    for(i=1;i<=y;i++)
    {
        result=result*x;
    }
        printf("%d",result);
}