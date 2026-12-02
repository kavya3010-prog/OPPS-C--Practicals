#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
ostream& money(ostream& out)
{
    out<<"Rs.";
    return out;
}
int main()
{
    float amount;
    cout<<"Enter money value:";
    cin>>amount;
    cout<<"Money="<<money<<fixed<<setprecision(2)<<amount<<endl;
    return 0;
}
