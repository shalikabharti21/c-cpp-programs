#include<fstream>
#include<iostream>
 using
namespace std;
class emp{
int empno;
string name;
float sal;
public:
void get();
void display();
};
void emp::get()
{
cout<<"Enter empno,name,salary"<<endl;
cin>>empno>>name>>sal;
}
void emp::display()
{
cout<<"\t"<<empno<<"\t"<<name<<"\t"<<sal<<endl;
}
int main()
{
ofstream fout;
emp e;
 int i,n;
 fout.open("emp.txt",ios::out);
 cout<<"Enter Number of records";
 cin>>n;
 cout<<"Enter "<<n<<"employee details";
 for(i=1;i<=n;i++)
{
 e.get();
 fout.write((char *) & e, sizeof(e));
}
fout.close();
cout<<"writing finished"<<endl;
cout<<"The data in the file is"<<endl;
ifstream fin;
fin.open("emp.txt",ios::in);
while(fin)
{
fin.read((char *)&e,sizeof(e));
e.display();
}
fin.close();
return 0;
}