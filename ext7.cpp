#include <iostream>
using namespace std;

class Patient
{
protected:
    int patient_ID, days;
    string patient_Name;

public:
    void getData()
    {
        cout << "Enter Patient ID: ";
        cin >> patient_ID;

        cout << "Enter Patient Name: ";
        cin >> patient_Name;

        cout << "Enter Days Admitted: ";
        cin >> days;
    }

    virtual void calculateBill() = 0;

    virtual ~Patient() {}
};

class GeneralPatient : public Patient
{
public:
    void calculateBill()
    {
        int room = 1000 * days;
        int doctor = 500 * days;
        int nursing = 300 * days;
        int medical = 1000;

        int total = room + doctor + nursing + medical;

        cout << "\nGeneral Patient Bill\n";
        cout << "Patient ID: " << patient_ID << endl;
        cout << "Patient Name: " << patient_Name << endl;
        cout << "Total Bill: Rs. " << total << endl;
    }
};

class ICUPatient : public Patient
{
public:
    void calculateBill()
    {
        int room = 1000 * days;
        int doctor = 500 * days;
        int nursing = 300 * days;
        int medical = 1000;

        int total = (room + doctor + nursing + medical) * 1.05;

        cout << "\nICU Patient Bill\n";
        cout << "Patient ID: " << patient_ID << endl;
        cout << "Patient Name: " << patient_Name << endl;
        cout << "Total Bill: Rs. " << total << endl;
    }
};

int main()
{
    GeneralPatient g;
    ICUPatient i;

    Patient *p;

    cout << "Enter General Patient Details:\n";
    g.getData();

    cout << "\nEnter ICU Patient Details:\n";
    i.getData();

    p = &g;
    p->calculateBill();

    p = &i;
    p->calculateBill();

    return 0;
}
