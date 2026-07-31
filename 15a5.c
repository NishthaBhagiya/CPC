#include<stdio.h>
void main()
{
    int i,count=0;
    char s[100];
    printf("enter string: ");
    gets(s);
    for(i=0;s[i]!='\0';i++)
    {
        printf("%c",s[i]);
    }
    for(i=0;s[i]!='\0';i++)
    {
        count++;
    }
    printf("length of string is:%d",count);
}