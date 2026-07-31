#include<stdio.h>
void main()
{
    FILE *fp;
    fp=fopen("xyz.txt","w");
    if(fp)
    printf("file opened");
    fclose(fp);
}