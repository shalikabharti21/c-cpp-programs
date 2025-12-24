#include<stdio.h>
int main()
{
int x1,y1;
printf("Enter the value of x1 and y1 \n");
scanf("%d %d",&x1, &y1);
if(x1==0 && y1==0){
    printf("The point is on origin");
}
else if (x1==0){
    printf("point on y-axis");
}
else if (y1==0){
    printf("line is on x-axis");
} 
else{
    printf("The point does not lies on x-axis or y-axis");
}

    return 0;
}