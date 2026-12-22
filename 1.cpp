#include<iostream>
#include<fstream>
using namespace std;
int main()
{
int n1,n2,count1=0,num;
cout<<"Enter n1 and n2:";
cin>>n1>>n2;
try
{
    if(n1>n2)
    {
        throw 1;
    }
}
catch(int c)
{
    cout<<"Please insert choice such that n1<n2"<<endl;
}
fstream f;
f.open("Prime.txt",ios::out);
for(int i=n1;i<n2;i++)
{
    int m=1;
    for(int j=2;j<i;j++)
    {
        if(i%j==0)
            m=0;
    }
    if(m==1)
        f<<i<<endl;
}
f.close();
f.open("Prime.txt",ios::in);
while(f>>num)
{
    cout<<num<<endl;
    count1++;
}
cout<<"Total prime no. in file"<<count1;
try
{
    if(count1>=3)
        throw 1;
}
catch (int i)
{
    cout<<"too many prime numbers:"<<endl;
}
catch(...)
{
    cout<<"hi";
}
f.close();
return 0;
}
