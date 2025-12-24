#include<iostream>
using namespace std;
int main()
{
 int n;
 cout <<"Enter the size of array :"<<endl;
 cin>>n;
 int arr[n];
 cout<<"Enter the array elements :"<<endl;
 for(int i=0; i<n; i++){
    cin>>arr[i];
 }
   int Count = 0;
   int odd =0;
   for (int i=0; i<n; i++){
    if( arr[i]%2 == 0){
        Count++;
    }
   
   else{
    odd++;
   }
}
 cout<<"No of odd elements in array "<< odd <<endl;
 cout<<" no of even number in array :"<<Count<<endl;
  
    return 0;
}