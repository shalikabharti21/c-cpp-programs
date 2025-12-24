#include<iostream>
using namespace std;
int main()
 {
int n; 
cout<<"Enter n";
cin>> n;
// for( int i =0; i<n ;i++)
// {
// for (int j=0 ; j<i+1 ; j++ )
// {
// cout<<"* ";
// }
// cout<<endl;
// } 

// for( int i =0; i<n ;i++)
// {
// for (int j=0 ; j<i+1 ; j++ )
// {
// cout<< i+1;
// }
// cout<<endl;
// } 


// for( char i = 0; i<n ;i++)
// { 
      
//      char ch ='A'+i;
// for (int  j = 0 ; j<i+1 ; j++ )
// {
    

// cout<< ch ;

// }
// cout<<endl;
// } 


// for( int i =0; i<n ;i++)
// {
// for (int j=1 ; j<i+1 ; j++ )
// {
// cout<< j;
// }
// cout<<endl;
// } 


// for( int i =0; i<n ;i++)
// {

// for (int j=0 ; j<i ; j++ )
// {
// cout<< char ('A'+j)<< " ";// printing of triangle with characters 

// }
// cout<<endl;
// } 

// for( int i =0 ; i<n ; i++)
// {

// for (int j= i+1; j>0 ; j-- ) // reverse teiangle is printed 
// {
// cout<<j;

// }
// cout<<endl;
// } 

  int num = 1;
  for ( int  i=0; i<n; i++)
  {
    
     for ( int j=i+1 ; j> 0; j-- )
    {
 cout <<num<< " ";
 num++;
     }
  cout << endl;
}



     return 0;
}