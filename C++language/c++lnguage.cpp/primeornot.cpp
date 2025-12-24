#include<iostream>
using namespace std;
void prime (int n)
{
    for (int i =0; i<n;i++)
    {
        if (n%i==0){
        cout<<" not prime ";
    }else if (n%i !=0)
    {
    cout<<"number is prime "
    }
        else{
            cout << " not possible to declare wether it is prime or not "
        }
    }
   
}
int main ()
{
    int n;
    cout << "Enter the number ";
    cin>>n;
     cout<<prime( n)<< endl;
     return 0;
}