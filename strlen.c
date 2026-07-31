#include<stdio.h>
#include<string.h>

int main()
{
    char s1[100];

    printf("enter a string: ");
    gets(s1);

    int length=strlen(s1);
    printf("lenth of the string is: %d\n");
    return 0;
}