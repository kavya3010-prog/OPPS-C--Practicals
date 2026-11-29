#include<iostream>
using namespace std;
class Shape
{
protected:
    double a,b;
public:
    void getdata()
    {
        cout<<"Enter two numbers:";
        cin>>a>>b;
    }
    virtual void display_area()
    {
        cout<<"Area="<<a*b<<endl;
    }
};
class Triangle : public Shape
{
public:
    void display_area()
    {
        cout<<"Area of triangle="<<0.5*a*b<<endl;
    }
};
class Rectangle : public Shape
{
public:
    void display_area()
    {
        cout<<"Area of rectangle="<<a*b<<endl;
    }
};
int main()
{
    Triangle t;
    Rectangle r;
    cout<<"Triangle Area"<<endl;
    t.getdata();
    t.display_area();
    cout<<"Rectangle Area"<<endl;
    r.getdata();
    r.display_area();
    return 0;
}

