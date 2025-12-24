#include<iostream>
using namespace std;
class Employee
{
    private:
    int a,b,c;
    public:
    int e,f;
    void setData(int a1, int b1, int c1);
    void getData()
    {
        cout<< " The value of a is "<<a<<endl;
        cout<< " the value of b is "<< b<< endl;
        cout<< " The value of c is "<<c<<endl;
        cout<< " the value of e is "<<e<< endl;
        cout<< " The value of f is "<<f<<endl;

    }    

};
void Employee :: setData(int a1, int b1, int c1)
{
    a=a1;
    b = b1;
    c = c1;
}
int main ()
{
Employee shalika;
shalika.e = 32;// not private that is why able to acess directly
shalika.f = 76;
shalika.setData(1,2,3);// not able to access directly as iot is private ;
shalika.getData();

    return 0;
}