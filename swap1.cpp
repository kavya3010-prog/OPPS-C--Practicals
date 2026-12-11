#include<iostream>
using namespace std;
int main(){
int a,b,c;
cout<<"Enter two numbers="<<endl;
cin>>a>>b;
cout<<"\n Before swapping"<<endl;
cout<<"a="<<a<<" ,b="<<b<<endl;
a=a+b;
b=a-b;
a=a-b;
cout<<"After Swapping:"<<c<<endl;
cout<<"a="<<a<<" ,b="<<b<<endl;
return 0;
}
