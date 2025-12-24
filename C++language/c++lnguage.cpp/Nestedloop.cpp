#include <iostream>
using namespace std;
int main()
{
    int n, m;

    cout << "Enter n";
    cin >> n;

    cout << "Enter m";
    cin >> m;
    for (int i = 1; i <= n; i++)// numbernof lines 
    {
        for (int i = 1; i <= m; i++)// typically shows what will be in each line 
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}
