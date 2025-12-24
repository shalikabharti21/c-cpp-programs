#include<iostream>
using namespace std;
int main ()
{ int rows ,cols ;
    cout<<"Enter the number of  rows ";
    cin>>rows;
    cout<<"Enter the number of cols ";
    cin>>cols;
    int arr[rows][cols] ;
    cout<<"Enter the array elements "<<endl;
    for(int i=0; i< rows; i++)
    {
        for(int j=0; j<cols; j++){
            cin>>arr[i][j];
        }
    }
    cout<<"The  last element of array is skipped"<<endl;
    for(int i=0; i<rows; i++){
        for (int j=0; j< cols; j++) {
            if(  i== rows-1 && j== cols-1 )
            continue;
            cout<<arr[i][j]<<" "; 
        }
        cout<<endl;
    }
    return 0;
}