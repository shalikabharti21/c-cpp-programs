#include<iostream>
using namespace std;
int main(){
int b ;
cout <<" enter the number :";
cin>> b;
 int sum =0;
// for(int i=0;i<=n; i++)
// {
//  sum += i;
// }
// cout << "sum ="<< sum<< endl;
// int sum= 0;
// int i=0;
// while ( i<=n)
// {
//     sum += i;
//     i++;
    
// }
// cout<<"sum of first natural number is "<< sum<<endl;

for(int i=0; i<=b;i++)
{

sum += i;
 if (i==10)
 {
    break;// break statement is used here
 }
}
cout<<" sum = "<< sum <<endl;
return 0;
}