#include<iostream>
using namespace std;
int main() 
{ int n;
     cout<<"Enter the size of array :";
  cin>>n;
    int  arr[n];
    for (int i=0; i<n; i++){
     cin>>arr[i];
    }
    int maxelement = arr[0];
    for (int i=0; i<n; i++){
     if (arr[i]>maxelement ){
          maxelement = arr[i];
     }
    }
   cout<<"Maximum element in array is :"<< maxelement<< endl;
     
     return 0;
}