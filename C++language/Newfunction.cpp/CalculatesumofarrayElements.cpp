#include<iostream>
using namespace std;
int main (){
    int n; 
    cout<<"Enter the size  of array :";
    cin>> n;
  int arr[n];
  cout<<"Enter the array elements :"<<endl;

  for (int i=0; i<n; i++ ){
        cin>>arr[i];
  }
  cout<<endl;
  int sum =0; 
  for (int i=0; i<n; i++){
    sum+=arr[i];
  }
  cout<<"Sum of array Elements is :"<<sum<<endl;
    return 0;
}