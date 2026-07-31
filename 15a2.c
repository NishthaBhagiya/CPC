#include<stdio.h>
void main()
{
    int arr[4],i,pc=0,nc=0;

    for(i=0;i<4;i++){
        printf("enter number: ");
        scanf("%d",&arr[i]);
    }
    if(arr[i]<=0){
        nc++;
    }
    else{
        pc++;
    }
    printf("%d",nc);
}