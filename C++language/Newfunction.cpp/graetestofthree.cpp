#include <iostream>
using namespace std;
int Greatest(int &a, int &b, int &c)
{
    if (a > b && a > c)
    {
        cout << "The greatest of three is num1 =: " << a << endl;
    }
    else if (b > a && b > c)
    {
        cout << " The greatest of three is num2: " << b << endl;
    }
    else
    {
        cout << " Greatest of three is  num3: " << c << endl;
    }
}
int main()
{
    int num1, num2, num3;
    cout << " ENter the num1: " << endl;
    cin >> num1;
    cout << " Enter the num2 : " << endl;
    cin >> num2;
    cout << " Enter the num3: " << endl;
    cin >> num3;
    Greatest(num1, num2, num3);

    return 0;
}