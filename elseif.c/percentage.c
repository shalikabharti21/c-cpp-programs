#include<stdio.h>
int main()
{
int n;
printf("Enter the percentage\n");
scanf("%d",&n);
if(n>80){
    printf("a grade\n");
}
else if(n>60){
    printf("B grade\n");
}
else if(n>40){
    printf("C grade\n");
}
else{
    printf("The result will not able to show\n");
}
    return 0;
}