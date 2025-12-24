#include<iostream>
using namespace std;
int main ()
{
int rows , cols;
cout<<"Enter the number of rows and cols ";
cin>>rows>>cols;
 int arr[rows][cols], brr[rows][cols];
 for(int i=0; i<rows; i++){
    for(int j=0; j<cols; j++){
        cin>>arr[i][j];
    }
 }
  for (int i=0; i<rows; i++){
    for(int j=0; j<cols; j++){
     cin>>brr[i][j]  ;
    }
  }
   
  return 0;
}