#include <iostream>
using namespace std;
void fibonacci(int x)
{
    int a = 0, b = 1, next;
    for (int i = 0; i <= x; i++)
    {
        cout << a << " ";
        next = a + b;
        a = b;
        b = next;
    }
}
int main()
{
    int number;
    cout << " Enter the number  " << endl;
    cin >> number;
    cout << "Fibonacci eries is " << endl;

    fibonacci(number);
    return 0;
}