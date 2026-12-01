#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
struct Item
{
    string name;
    int code;
    float cost;
};
int main()
{
    Item item[5];
    int n;
    cout<<"Enter number of items:";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"\nEnter item"<<i+1<<"name:";
        cin>>item[i].name;
        cout<<"Enter item code :";
        cin>>item[i].code;
        cout<<"Enter cost:";
        cin>>item[i].cost;
    }
    cout<<"\n\n";
    cout<<left<<setw(15)<<"Item name"<<setw(15)<<"Item code"<<setw(10)<<"Cost"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<left<<setw(15)<<item[i].name<<setw(15)<<item[i].code<<fixed<<setprecision(2)<<item[i].cost<<endl;
    }
    return 0;
}
