#include <stdio.h>
void England()
{
    printf(" \n You are in England");
    return;
}
void Australia()
{
    printf(" \n you are in Australia");
    England();
    return;
}
void India()
{
    printf(" \n you are in India");
    Australia();
    return;
}
int main()
{
    India();
    return 0;
}