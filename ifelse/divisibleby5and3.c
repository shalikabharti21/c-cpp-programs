#include<stdio.h>
int main()
{
   int x;
   printf("Enter the value of x");
   scanf("%d",&x);
   if(x%3==0 && x%5==0)
{
   printf("Number is divisible by  3 and 5");
   }
   else
   {
    printf("Number is not divisible by 3 and 5");
   }
    return 0;

}
