#include<stdio.h>
int main()
{
int x;
printf("Enter the percentage\n");
scanf("%d",&x);
if(x>80){
printf("A grade");
}
else{
    if(x>60){
        printf("B grade");
    }
else{
    if(x>40){
        printf("C grade");
    }

    else{
        printf("The result will not able to show\n");
    }
}

}
    return 0;
}