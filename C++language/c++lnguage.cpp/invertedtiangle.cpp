#include <iostream>
using namespace std;
int main()
{
    // int n = 4;
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < i; j++) // giving space
    //     {
    //         cout << " ";
    //     }
    //     // num print
    //     for (int j = 0; j < n - i; j++)
    //     {
    //         cout << i + 1 ;
    //     }
    //     cout << endl;
    // }

    // pyramid pattern
    // int n;
    // cout << "Enter the number ";
    // cin >> n;
    // for (int i = 0; i < n; i++)
    // {
    //     // spaces : n-i-1
    //     for (int j = 0; j < n - i - 1; j++)
    //     {
    //         cout << " ";
    //     }
    //     // num 1= i+1
    //     for (int j = 1; j <= i + 1; j++)
    //     {
    //         cout <<j;
    //     }
    //     // num2
    //     for (int j = i; j > 0; j--)
    //     {
    //         cout << j;
    //     }
    //     cout << endl;
    // }


    
    hollow diamond pattern

    int n = 4;

    // Top part
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i - 1; j++)
            cout << " ";
        cout << "*";
        if (i != 0) {
            for (int j = 0; j < 2 * i - 1; j++)
                cout << " ";
            cout << "*";
        }
        cout << endl;
    }

    // Bottom part
    for (int i = n - 2; i >= 0; i--) {
        for (int j = 0; j < n - i - 1; j++)
            cout << " ";
        cout << "*";
        if (i != 0) {
            for (int j = 0; j < 2 * i - 1; j++)
                cout << " ";
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}



