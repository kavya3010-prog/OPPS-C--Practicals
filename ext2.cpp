#include <iostream>
using namespace std;

class DATE
{
    int day, month, year;

public:
    DATE()
    {
        day = 1;
        month = 1;
        year = 2026;
    }

    DATE(int d, int m, int y)
    {
        day = d;
        month = m;
        year = y;
    }

    void display()
    {
        cout << day << "/" << month << "/" << year << endl;
    }

    DATE operator+(DATE d)
    {
        DATE temp;

        temp.day = day + d.day;
        temp.month = month + d.month;
        temp.year = year + d.year;

        return temp;
    }

    friend DATE operator+(int n, DATE d)
    {
        d.day = d.day + n;
        return d;
    }

    DATE operator++(int)
    {
        DATE temp = *this;
        day++;
        return temp;
    }
};

int main()
{
    DATE D1(10, 2, 2024);
    DATE D2(5, 3, 2025);

    DATE D3, D4, D5;

    D3 = D1 + D2;
    cout << "D3 = ";
    D3.display();

    D4 = 2 + D3;
    cout << "D4 = ";
    D4.display();

    D5 = D4++;
    cout << "D5 = ";
    D5.display();

    cout << "D4 after increment = ";
    D4.display();

    return 0;
}
