#include<stdio.h>
void main()
{
    FILE *fp;
    fp=fopen("xyz.txt","w");
    char str[]="Nishtha";

    fprint(fp,"%s",str);
    fclose(fp);
    fp=fopen("abc.txt","w");
    fscanf(fp,"%s",str);
    printf("%s",str);
    rewind(fp);
    char ch=fgetc(fp);
    printf("%c",ch);
    fseek(fp,0,SEEK_END); 
    fputc('A',fp);
}