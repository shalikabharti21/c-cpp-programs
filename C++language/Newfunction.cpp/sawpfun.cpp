#include <iostream>
using namespace std;
int Swap(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp;
}
int main()
{
    int num1, num2;
    cout << " Enter value of num1: " << endl;
    cin >> num1;
    cout << " Enter the value of num2:" << endl;
    cin >> num2;
    Swap(num1, num2);
    cout << " The number after swapping is : " << endl;
    cout << " The num1 = " << num1 << endl;
    cout << " The num 2 = " << num2 << endl;
    return 0;
}