#include <iostream>
using namespace std;
int main()
{
    // int marks ;
    // cout << "Enter the value of  marks:";
    // cin >> marks;
    // if (n >= 0)
    // {
    //     cout << "n is positive\n ";
    // }
    // else
    // {
    //     cout << "n is negative \n ";
    //  }
    // if (n >= 18)
    // {
    //     cout << "You can vote \n";
    // }
    // else
    // {
    //     cout << "You cannot vote \n";
    // }
    // if ( marks >=90)
    // {
    //     cout<<" grade A";
    // }
    // else if( marks >= 80 && marks <90 )
    // {
    //     cout<< " B grade";
    // }

    // else if ( marks >=70 && marks < 80)
    // {
    //     cout<<"C grade ";
    // }
    // else if ( marks >=60 && marks <70 )
    // {
    //     cout<<"D grade ";
    // }
    // else if (marks >= 50 && marks < 60)
    // {
    //     cout <<" E grade ";
    // }
    // else
    // cout <<" Hello moto ";

    char  ch;
    cout<<" Enter  char :";
    cin>>ch;
    if (ch >= 65 && ch <= 90) // implicit type conversion
    {
  cout<< "Upper  case \n";
    }
else
{
    cout<<" lower case \n";
}

    return 0;
    
}