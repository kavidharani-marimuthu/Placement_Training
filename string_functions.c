#include<stdio.h>
#include<string.h>
int main()
{
    char programming[30]="Jave programming";
    printf("%d\n",strlen(programming));
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="Hello ";
    char d[]="world";
    strcat(c,d);
    printf("%s\n",c);
    char e[20]="Hello";
    char f[20]="Hello";
    printf("%d\n",strcmp(e,f));
    char g[20]="Java Script";
    strrev(g);
    printf("%s\n",g);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int cha;
    scanf("%d",&cha);
    printf("%c\n",cha);
    char chara='A';
    chara=chara+32;
    printf("%c",chara);
}