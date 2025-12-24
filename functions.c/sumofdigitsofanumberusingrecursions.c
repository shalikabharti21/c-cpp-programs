#include<stdio.h>
int sumdigits(int n){
if( n==0) return 0;
return (n%10) + sumdigits(n/10);
}
int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d" ,&num);
     printf("sum : %d", sumdigits(num));
     return 0;
}