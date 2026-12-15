
#include <iostream>
using namespace std;

class DB;

class DM
{
    float meter, cm;

public:
    DM()
    {
        meter = 0;
        cm = 0;
    }

    void getDM()
    {
        cout << "Enter Meters: ";
        cin >> meter;
        cout << "Enter Centimeters: ";
        cin >> cm;
    }

    void display()
    {
        cout << meter << " meters " << cm << " centimeters" << endl;
    }

    DM(DB);

    friend class DB;
};

class DB
{
    float feet, inches;

public:
    DB()
    {
        feet = 0;
        inches = 0;
    }

    void getDB()
    {
        cout << "Enter Feet: ";
        cin >> feet;
        cout << "Enter Inches: ";
        cin >> inches;
    }

    DB(DM d)
    {
        float totalMeters = d.meter + d.cm / 100.0;
        float totalFeet = totalMeters * 3.28084;

        feet = (int)totalFeet;
        inches = (totalFeet - feet) * 12;
    }

    void display()
    {
        cout << feet << " feet " << inches << " inches" << endl;
    }

    friend class DM;
};

DM::DM(DB d)
{
    float totalFeet = d.feet + d.inches / 12.0;
    float totalMeters = totalFeet / 3.28084;

    meter = (int)totalMeters;
    cm = (totalMeters - meter) * 100;
}

int main()
{
    DM d1;
    DB b1;

    cout << "Enter Distance in Meters and Centimeters:" << endl;
    d1.getDM();

    DB b2(d1);

    cout << "Converted into Feet and Inches:" << endl;
    b2.display();

    cout << "Enter Distance in Feet and Inches:" << endl;
    b1.getDB();

    DM d2(b1);

    cout << "Converted into Meters and Centimeters:" << endl;
    d2.display();

    return 0;
}

