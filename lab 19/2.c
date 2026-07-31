#include<stdio.h>
#include<string.h>
void main()
{
    char s[30], *str,*new;
    str=s;
    new=s;
    int i=0,j=0;
    printf("enter string: ");
    gets(str);
    for(i=0;*(str+i)!='\0';i++)
    {
        if(*(str+i)>='A' && *(str+i)<='Z'|| *(str+i)>='a' && *(str+i)<='z')
        {
            *(new+j)=*(str+i);
            j++;
        }
    }
     *(new+j)='\0';
    printf("%s",str);
}