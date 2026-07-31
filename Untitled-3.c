#include<stdio.h>
void main()
{
    int i,n;

    printf("array size :");
    scanf("%d",&n);
    int arr[n];
    
    for(i=0;i<n;i++){
        if(arr[n]%2==0)
        {
            printf("even");
        }
         else
         {
            printf("odd");
         }
    }
    
}