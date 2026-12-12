#include <iostream>
using namespace std;

class Attendance;

class Exam
{
    float marks;

public:
    void getExam()
    {
        cout << "Enter Exam Marks: ";
        cin >> marks;
    }

    friend void calculate(Exam, Attendance);
};

class Attendance
{
    float attendance;

public:
    void getAttendance()
    {
        cout << "Enter Attendance Percentage: ";
        cin >> attendance;
    }

    friend void calculate(Exam, Attendance);
};

void calculate(Exam e, Attendance a)
{
    float grade;

    grade = (e.marks * 0.80) + (a.attendance * 0.20);

    cout << "Exam Marks: " << e.marks << endl;
    cout << "Attendance: " << a.attendance << "%" << endl;
    cout << "Final Grade: " << grade << endl;
}

int main()
{
    Exam e[5];
    Attendance a[5];

    for(int i = 0; i < 5; i++)
    {
        cout << "\nStudent " << i + 1 << endl;

        e[i].getExam();
        a[i].getAttendance();

        calculate(e[i], a[i]);
    }

    return 0;
}
