#include<iostream>
#include<iomanip>
#include<fstream>
#include<string>
using namespace std;
class Student
{
    int id;
    float marks;
    string name;
    public:
    void getdata()
    {
        cout<<"Enter student name,id,marks:";
        cin>>name>>id>>marks;
    }
    void display()
    {
        cout<<setw(20)<<name;
        cout<<setw(5)<<setiosflags(ios::left)<<id;
        cout<<setw(6)<<setprecision(3)<<setiosflags(ios::showpoint)<<marks;
    }
};
int main()
{
    Student s;
    fstream f;
    f.open("Result.txt",ios::out|ios::binary);
    s.getdata();
    f.write((char*)&s,sizeof(s));
    f.close();
    f.open("Result.txt",ios::in|ios::binary);
    f.read((char*)&s,sizeof(s));
    s.display();
    f.close();
    return 0;
}
