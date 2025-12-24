#include<iostream>
#include<climits>// for INT_MIN
using namespace std;
int main(){
      int rows ,cols ;
    cout<<"Enter the number of  rows";
    cin>>rows;
    cout<<"Enter the number of cols ";
    cin>>cols;
    int arr[rows][cols] ;
    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            cin>>arr[i][j];
        }
    }
    int maxSum = INT_MIN;
    int maxRowIndex = -1;
   for(int i=0; i<rows; i++){
    int rowSum=0;
    for(int j=0; j<cols; j++){
        rowSum  += arr[i][j];
    }
    if(rowSum > maxSum)
    {
        maxSum = rowSum ;
        maxRowIndex = i;
    }
   }
   cout<<"The max row index = :"<< maxRowIndex <<" \n";
   for(int j=0;j<cols; j++){
    cout<<arr[maxRowIndex][j]<<" ";
   }
    cout<<"\n Maximunm Sum ="<< maxSum<< endl;
  
   
   
    return 0;
}