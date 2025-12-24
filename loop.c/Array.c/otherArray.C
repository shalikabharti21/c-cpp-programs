#include<stdio.h>
int main()
{
   int arr[5] ={2,4,6,8,10};
  arr[0] = 100;// array[2,4,6,08,100]
    arr[0] = 56;// array[56,4,6,8,10]
  printf("%d",arr[0]); 

  //float a[3] = { 1.2,7.9,5.6 };
   // printf("%f",a[1]);

 //  char arr[4] = {'a','f','%','b'};
    //printf("%c",arr[3]);

    return 0;
}