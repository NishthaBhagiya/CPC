#include<stdio.h>
void main()
{
    int x,y,result=0,i=1;

    printf("enter base and power :");
    scanf("%d %d",&x,&y);

    while(i<=y)
    {
        result=result*x;
        i=i+1;
    }

    printf("%d^%d is=%d",x,y,result);


}