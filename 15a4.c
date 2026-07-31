#include <stdio.h>
void main()
{
    int a[5],i,x=0,count=0;
    for(i=0;i<5;i++)
    {
        printf("enter value of array: ");
        scanf("%d",&a[i]);
    }
        printf("enter search element: ");
        scanf("%d",&x);

      for(i=0;i<5;i++)
     {
        if(x==a[i])
        {
            count++;
            break;
        }
           if(count==1)
           {
            printf("element is found: ");
           }
           else
           {
               printf("element is not found: ");
           }
     }
}