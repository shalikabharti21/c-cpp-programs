#include<iostream>
#include<climits>
using namespace std;
int main (){
    int rows,cols;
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
    //int maxelement =INT_MIN;
     int minelement = INT_MAX;
    int rowindex = -1;
    for(int i=0; i<rows; i++){
    for(int j=0; j<cols; j++)
    {
    if( arr[i][j] <minelement){
    minelement = arr[i][j];
   rowindex =i ;
    }
}
   }
    
    cout<<"min element in row is " << minelement ;
cout << " index of min  row element is " <<rowindex;
     
    return 0;
}