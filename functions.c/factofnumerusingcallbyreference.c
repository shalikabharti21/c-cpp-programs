#include<stdio.h> 

     void factorial(int *number, int *result){
         *result =1;
        for(int i =1; i<= *number  ;i++){
        *result *= i;

        }
    }
int main ()
{
    int number ,fact;
    printf("Enter  a number :");
    scanf("%d" ,&number);

    factorial( &number ,&fact);// call by reference 
    printf("Factorial of   %d is %d \n" , number ,fact);
    return 0;
}
