#include <iostream>
using namespace std;
int Check(int n)
{
    if (n % 2 == 0)
    {
        cout << " The number is even : " << endl;
    }
    else
    {
        cout << " The number is odd :" << endl;
    }
    return n;
}
int main()
{
    int number;
    cout << " Enter the number : " << endl;
    cin >> number;
    int result = Check(number);
    return 0;
}