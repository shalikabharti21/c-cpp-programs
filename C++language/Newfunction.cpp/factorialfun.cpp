#include <iostream>
using namespace std;
long long factorial(double n)
{
    long long fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}
int main()
{
    int number;
    cout << " Enter the number : " << endl;
    cin >> number;
    long long result = factorial(number);
    cout << "The factorial of number is : " << result << endl;
    return 0;
}