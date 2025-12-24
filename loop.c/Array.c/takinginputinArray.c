#include<stdio.h>
int main()
{
// int arr[4];
// printf("Enter the value of first element :");
// scanf("%d",&arr[0]);
// printf("Enter the value of second element :");
// scanf("%d",&arr[1]);
// printf("Enter the value of third  element :");
// scanf("%d",&arr[2]);
// printf("Enter the value of fourth element :");
// // scanf("%d",&arr[3]);

// printf("%d" , arr[3]);

// int arr[5] = {5,10,15,20,27};// shortcut of above method
// {for(int i= 0;i<=4;i++)
//  printf("%d " ,arr[i]);
// } 

 int arr[5] ;

// for(int i = 0; i<=4; i++){
//     scanf("%d",&arr[i]); // array is filling array is made bt user 
// }
//  printf("%d " ,arr[0]);// after that we print the element of array


 for(int i = 0; i<=4; i++){
    printf("Enter the elements number  %d ", i+1);
    scanf("%d",&arr[i]);}
// printf("%d",arr[2]);
     

 for(int i= 0;i<=4;i++){
   printf("%d",arr[i]);// for print whole array 
 }
return 0;
}

