#include<stdio.h>
int main()
{
int x,y,z;
printf("Enter the age of Ajay");
scanf("%d",&x);
printf("Enter the age of Vijay");
scanf("%d",&y);
printf("Enter the age of Akhil");
scanf("%d",&z);
if(z<y && z<x)
{
  printf("Akhil is youngest of three");
}
else
   {
    printf("Akhil is not younget of three");
   }
    return 0;
}