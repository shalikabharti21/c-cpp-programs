#include <iostream>
using namespace std;
int main()

{
    int n;
    cout << "Enter n";
    cin >> n;
    
    // for (int i = 1; i <= n; i++)// outer loop 
    // {
       
    //     for (int j = 1; j <= n; j++) // inner loop 
    //     {
    //         cout << "*" ; // j if numner we have to print 
           
    //     }
    //         cout << endl;
    //     }

    // for (int i = 1; i <= n; i++)
    // {
    //    char ch = 'A'; // tell us  that  every first line first letter will be A
    //     for (int j = 1; j <= n; j++)
    //     {
    //         cout << ch; // type casting;
    //          ch = ch + 1;
    //     }
    //     cout << endl;
    // }
int num = 1 ;
for( int i =1; i <=n ;i++)
{
for (int j=1;  j<=n ; j++ )
{
    cout<< num<<" ";
    num++;

}
cout<<endl;
}

//     char ch = 'A';
// for( int i =1  ; i <=n ;i++)
// {
 

// for (int j=1;  j<=n ; j++ )
// {
//     cout<< ch <<" ";
//     ch++;

// }
// cout<<endl;
// }



    return 0;
}