#include<stdio.h>
int main()
{
int l,b,a,p;
printf("Enter length");
scanf("%d",&l);
printf("Enter   breadth");
scanf("%d",&b);
p= 2*(l+b);
a= l*b; 
if(a>p)
{
    printf("area is greater");
}

else{

    printf(" perimeter is greater");
}
    return 0;
}