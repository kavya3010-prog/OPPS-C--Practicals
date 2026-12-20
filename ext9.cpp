#include <iostream>
using namespace std;

template <class T>
class Student
{
    int rollno;
    string name;
    T marks[3];

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollno;

        cout << "Enter Student Name: ";
        cin >> name;

        for(int i = 0; i < 3; i++)
        {
            cout << "Enter Marks of Subject " << i + 1 << ": ";
            cin >> marks[i];
        }
    }

    void display()
    {
        T total = 0;

        cout << "\nRoll Number: " << rollno;
        cout << "\nStudent Name: " << name;

        cout << "\nMarks: ";

        for(int i = 0; i < 3; i++)
        {
            cout << marks[i] << " ";
            total = total + marks[i];
        }

        cout << "\nTotal Marks: " << total << endl;
    }
};

template <class T>
T maximum(T a, T b)
{
    if(a > b)
        return a;
    else
        return b;
}

int main()
{
    Student<int> s1;

    s1.getData();
    s1.display();

    int a, b;

    cout << "\nEnter Two Marks: ";
    cin >> a >> b;

    cout << "Maximum Marks: " << maximum(a, b);

    return 0;
}
