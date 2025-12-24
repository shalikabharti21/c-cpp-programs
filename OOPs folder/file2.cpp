#include<fstream>
#include<iostream> 
using namespace std;
int main()
{
ifstream in ("text");
if (!in)
cout<<"File is not opened";
else cout <<"File is opened";
return 0;
}