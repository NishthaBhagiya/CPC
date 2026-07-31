#include<stdio.h>
#include<string.h>
void main()
{
    char str[20],ori[20],rev[20];
    printf("enter a string: ");
    scanf("%s",&str);
    gets(str);

strcpy(ori,str);
strrev(str);
if(strcmp(ori,str)==0)
{
    printf("str is palindrome");
}
else
{
    printf("str is not palindrome");
}
}