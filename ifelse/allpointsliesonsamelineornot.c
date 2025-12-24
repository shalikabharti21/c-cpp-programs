#include<stdio.h>
int main()
{
int x1, y1, x2, y2, x3, y3;
printf("Enter all the value of x1,y1,x2,y2,x3,y3:\n");
scanf("%d %d %d %d %d  %d",&x1 ,&y1, &x2, &y2, &x3, &y3);
float m1= (y2-y1) / (x2-x1);// slope between the points (x1,y1)& (x2,y2)

float m2= (y3-y2) / (x3-x2);//slope between the points (x2,y2)&(x3,y3)

if(m1==m2){
    printf("All points lies on same line. \n");
}
else{
    printf("points not lies on same line .\n ");
}
    return 0;
} 