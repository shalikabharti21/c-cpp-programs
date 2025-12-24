#include <stdio.h>

int main()
{
    void India();// function prototype
    India();
    return 0;
}

void Australia()
{
    printf(" \n you are in Australia");
    void England();//function prototype
    England();
    return;
}

void England()
{
    printf(" \n You are in England");
    return;
}


void India()
{
    printf(" \n you are in India");
    void Australia();// function prototype
    Australia();
    return;
}