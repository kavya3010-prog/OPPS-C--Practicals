#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Student
{
public:
    char Student_Name[30];
    int Student_id;
    float Student_CPI;
};

int main()
{
    Student s;

    cout << "Enter Student Name: ";
    cin.getline(s.Student_Name, 30);

    cout << "Enter Student ID: ";
    cin >> s.Student_id;

    cout << "Enter Student CPI: ";
    cin >> s.Student_CPI;

    ofstream fout("student.dat", ios::binary);
    fout.write((char*)&s, sizeof(s));
    fout.close();

    Student s1;

    ifstream fin("student.dat", ios::binary);
    fin.read((char*)&s1, sizeof(s1));
    fin.close();

    cout << "\nStudent Details\n";
    cout << left << setw(20) << s1.Student_Name;
    cout << left << setw(10) << s1.Student_id;
    cout << right << fixed << setprecision(2)
         << setw(8) << s1.Student_CPI;

    return 0;
}