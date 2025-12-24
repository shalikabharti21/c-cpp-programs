#include<stdio.h>
int main()
{
int a,b,c;
printf("enter the value of a");
scanf("%d",&a);
printf("enter the value of b");
scanf("%d",&b);
printf("enter the value of c");
scanf("%d",&c);
if( (a+b)>c && (b+c)>a && (c+a)>b)
{
    printf("It is a valid triangle");
}
else
{
    printf("Not a valid triangle");
}
return 0;
}