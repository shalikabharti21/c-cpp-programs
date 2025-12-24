#include<stdio.h>
 #include<string.h>
int main()
{
// char str[] = "college wallah is best";
// printf("%s" ,str);
// puts(str);//for printng string only 
// puts("Hello Everyone ");
char str[40];
// scanf("%s" ,str);// with this only first leeter is read 
scanf("%[^\n] s" ,str);// also read  the whole sentence 
//gets(str);// entire sentence is taken into input 
printf(" your input was :%s",str);
return 0;
}