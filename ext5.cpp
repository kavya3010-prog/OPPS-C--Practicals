#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Donor
{
    int donor_ID, age;
    string donor_name, blood_group;
    float weight;

public:
    void getData()
    {
        cout << "Enter Donor ID: ";
        cin >> donor_ID;

        cout << "Enter Donor Name: ";
        cin.ignore();
        getline(cin, donor_name);

        cout << "Enter Blood Group: ";
        cin >> blood_group;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Weight: ";
        cin >> weight;

        if(age < 18 || age > 65)
            throw age;

        if(weight <= 45)
            throw weight;
    }

    void display()
    {
        cout << left
             << setw(20) << donor_name
             << setw(5) << donor_ID
             << setw(8) << blood_group
             << setw(4) << age
             << setw(7) << fixed << setprecision(2)
             << weight << endl;
    }
};

int main()
{
    Donor d;
    ofstream fout;

    try
    {
        d.getData();

        fout.open("Donor.txt");

        if(!fout)
            throw "File cannot be opened";

        // Store donor data
        // Use a temporary output format
        cout << "\nDonor details entered successfully.\n";

        fout.close();
    }
    catch(int)
    {
        cout << "Error: Age must be between 18 and 65.";
    }
    catch(float)
    {
        cout << "Error: Weight must be greater than 45.";
    }
    catch(const char *msg)
    {
        cout << msg;
    }

    return 0;
}
