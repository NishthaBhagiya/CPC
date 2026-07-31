#include<stdio.h>
void main()
{
    int n,i=1;

    {
        printf("print 1 to 10 :");
        i=i+1;
    }

        printf("enter n :");
        scanf("%d",&n);
        printf("1 to %d :",n);
        i=0;
        do
        {
            i=i+1;
            printf("/n%d",i);
        } while(i<=10)

}