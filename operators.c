#include<stdio.h>
int main(){
    int a=10,b=20;
    //1.Arithmetic operator
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a*b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    //2.RElational operator
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a>=b);
    printf("%d\n",a<=b);
    printf("%d\n",a+b);
 //3.Logical operator
    printf("%d\n",-5>3&&78>4);
    printf("%d\n",5>3||78>8);
    printf("%d\n",!(-5>3||78>4));
    //Assigment operator
    int c=5;
    c=c+10;
    c+=10;
    printf("%d\n",c);
    //unary operator
    int d=-4;
    printf("%d %d ",d++,--d);

}