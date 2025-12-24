#include<iostream>
using namespace std;
int main()
{int rows, cols ;
    cout<<"Enter number of rows ";
    cin>>rows;
    cout<<"Enter the number of cols ";
    cin>> cols ;
    int arr[rows][cols];
    for (int i=0; i<rows ; i++){
        for (int j=0; j<cols ; j++ ){
            cin>>arr[i][j];
        }
    }
    cout<<"The array is \n";
    for (int i=0; i<rows; i++){
        for (int j=0; j<cols ; j++){
     cout<<arr[i][j]<<" ";

    } 
    cout<<endl;
    }


    return 0;
}