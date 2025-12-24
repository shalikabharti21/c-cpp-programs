#include <iostream>
using namespace std;
int main()
{
    int rows, cols;
    cout << "Enter the no of rows :" << endl;
    cin >> rows;
    cout << "Enther the no of cols ";
    cin >> cols;
    int arr[100][100], brr[100][100], res[100][100];

    cout << "Enter the elements of first array: \n";
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> arr[i][j];
        }
    }
    cout << "Enter the elements of second array : \n ";
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> brr[i][j];
        }
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            res[i][j] = arr[i][j] + brr[i][j];
        }
    }
    cout<<"resultant array : \n";  
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << res[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}