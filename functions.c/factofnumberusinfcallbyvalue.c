#include<stdio.h> 

     int factorial(int n){
        int result =1;
        for(int i =1; i<=n ;i++){
            result *=1;
        }
    
    return result;
    }
int main ()
{
    int number ,fact;
    printf("Enter  a number :");
    scanf("%d" ,&number);

    fact = factorial (number);
    printf("Factorial of %d is %d \n ",number ,fact);
    return 0;
}
