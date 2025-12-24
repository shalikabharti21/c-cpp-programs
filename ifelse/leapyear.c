
#include<stdio.h>
int main()
{
    int y;
    printf("Enter the value of y");
    scanf("%d",&y);
    if(y%4==0)
    {
        printf("  year is leap");
    }
else{
    printf("year is not leap");
}
    return 0;
}
