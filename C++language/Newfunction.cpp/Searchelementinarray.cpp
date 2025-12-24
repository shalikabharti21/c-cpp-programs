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
  int i;
   int x;
   cout<<"Enter the element you want to search :"<<endl;
   cin>>x;
   for(int i=0; i<n; i++){
      if ( arr[i] == x){
        cout<<"Element found in array is \n "<< arr[i] << " and its index is "<< i<<endl;

   }
  cout<<endl;
      
  }

  return 0;
}