#include<iostream>
using namespace std;
class Test 
{
    int a;
    int b;
    public:
    Test(int a,int b):a(i),b(j);
    cout<<"The value of the a is"<<a<<endl;
    cout<<"The value of b is "<<b<<endl;

};
int main()
{
    Test t(4,5);
    return 0;
}