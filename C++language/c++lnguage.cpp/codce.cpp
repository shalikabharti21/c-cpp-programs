#include <iostream>
using namespace std;
int main()
{
    int age = 25;
    char grade = 'a';
    float PI = 3.14;
    bool isSafe = true longdouble price = 43.43;

    cout << sizeof(price) << endl;

    //     //cout << isSafe << endl; // true ->1 & false ->0

    char grade = 'a'; // type  converaion
    int value = grade;
    cout << value << endl;

    //     // double price  = 100.33; // type s
    //     // int newprice =  (int)price;
    // cout<<newprice<<endl;

    // input in c++
    int age;
    cout << "Enter the age ";
    cin >> age;
    cout << "you  age is : " << age << endl;

    double price;
    cout << "Enter your price :";
    cin >> price;
    cout << "your  Entered price  =" << price << endl;
    return 0;
}