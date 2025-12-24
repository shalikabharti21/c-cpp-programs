/*Write a program to read and display the contents of a file. Use eof() function.*/
#include <iostream>
#include<fstream>
using namespace std;
int main()
{
ofstream ofs;
char ch;
ofs.open("hello.txt");
cout<<"Enter some data at end type q(Quit)"<<endl;
cin>>ch;
while(ch!='z')
{
ofs<<ch;
cin>>ch;
}
ofs.close();
ifstream ifs;
ifs.open("hello.txt");
cout<<"The Data from the file"<<endl;
while(!ifs.eof())
{
ifs>>ch;
cout<<ch;
}
ifs.close();
return 0;
}