#include<stdio.h>
void main()
{
    int n,i=1,avg,a,sum;

    printf("enter value of n :");
    scanf("%d",n);

    while(i<=n)
    {
        printf("enter n");
        scanf("%d",a);
        sum=sum+a;
        i++;
    }
       avg=sum/n;
       printf("%d",avg);
}
    