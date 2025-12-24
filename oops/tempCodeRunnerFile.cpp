#include<fstream>
#include<iostream> using
namespace std;
int main()
{
ifstream in ("text");
if (!in)
cerr <<"File is not opened";
else cerr <<"File is opened";
return 0;
}