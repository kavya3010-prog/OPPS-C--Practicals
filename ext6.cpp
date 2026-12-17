#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Donor
{
    int id, age;
    string name, blood;
    float weight;

public:
    void getData()
    {
        cout << "Enter Donor ID: ";
        cin >> id;

        cout << "Enter Donor Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Blood Group: ";
        cin >> blood;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Weight: ";
        cin >> weight;

        if(age < 18 || age > 65)
            throw age;

        if(weight <= 45)
            throw weight;
    }

    void writeFile(ofstream &f)
    {
        f << id << endl;
        f << name << endl;
        f << blood << endl;
        f << age << endl;
        f << weight << endl;
    }

    void readFile(ifstream &f)
    {
        f >> id;
        f.ignore();
        getline(f, name);
        f >> blood >> age >> weight;
    }

    void display()
    {
        cout << left
             << setw(20) << name
             << setw(5) << id
             << setw(8) << blood
             << setw(4) << age
             << setw(7) << fixed << setprecision(2)
             << weight << endl;
    }
};

int main()
{
    Donor d;
    ofstream fout;
    ifstream fin;

    try
    {
        d.getData();

        fout.open("Donor.txt");

        if(!fout)
            throw "File cannot be opened";

        d.writeFile(fout);
        fout.close();

        fin.open("Donor.txt");

        if(!fin)
            throw "File cannot be opened";

        d.readFile(fin);

        cout << "\nDonor Details\n";

        cout << left
             << setw(20) << "Donor Name"
             << setw(5) << "ID"
             << setw(8) << "Blood"
             << setw(4) << "Age"
             << "Weight" << endl;

        d.display();

        fin.close();
    }
    catch(int)
    {
        cout << "Invalid Age! Age must be 18 to 65.";
    }
    catch(float)
    {
        cout << "Invalid Weight! Weight must be greater than 45.";
    }
    catch(const char *msg)
    {
        cout << msg;
    }

    return 0;
}
