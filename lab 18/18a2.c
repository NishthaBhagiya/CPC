#include <stdio.h>
void maxmin(int a,int b);
void main()
{
    int a, b;
    printf("enter a and b: ");
    scanf("%d %d",&a,&b);
    maxmin(a,b);
}
void maxmin(int a,int b)
{
  if(a>b)
  {
     printf("a max b");
  }
  else
  {
    printf("b max a");
  }
  
}

