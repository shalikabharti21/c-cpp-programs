#include <iostream>
using namespace std;
bool isPrime(int n)
{
    if (n <= 1)
        return false;
    for (int i = 2; i*i<= n; i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}
int main()
{
    int start, end;
    cout << "Enter the starting value  " << endl;
    cin >> start;
    cout << " Enter the ending number " << endl;
    cin >> end;
    cout<< " The prime number between "<< start<< " and "<< end<< " are \n " ;
    for (int i = start; i <= end; i++)
    {
        if (isPrime(i))
        {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}