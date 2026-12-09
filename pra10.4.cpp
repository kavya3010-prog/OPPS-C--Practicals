#include<iostream>
#include<fstream>
#include<iomanip>
#include<string>
using namespace std;
class SameCPIException
{
public:
    void message()
    {
        cout<<"Exception: CPI and SPI are same."<<endl;
    }
};
class Number
{
    float value;
public:
    Number(float v)
    {
        value=v;
    }
    friend ostream& operator<<(ostream& out, Number n)
    {
        out<<fixed<<setprecision(2)<<setw(6)<<n.value;
        return out;
    }
};
class Student
{
    string name;
    string department;
    float CPI;
    float SPI;
public:
    void getdata()
    {
        cout<<"Enter students name,department,CPI and SPI:";
        cin>>name>>department>>CPI>>SPI;
    }
    void writeFile(ofstream &fout)
    {
        fout<<name<<" "<<department<<" "<<CPI<<" "<<SPI<<endl;
    }
    void readFile(ifstream &fin)
    {
        fin>>name>>department>>CPI>>SPI;
    }
    void display()
    {
        if(CPI==SPI)
        {
            throw SameCPIException();
        }
        cout<<left<<setw(30)<<name;
        cout<<right<<setw(25)<<department;
        cout<<Number(CPI);
        cout<<Number(SPI);
        cout<<endl;
    }
};
int main()
{
    int n;
    cout<<"Enter number of students:";
    cin>>n;
    Student s;
    ofstream fout("StudentDB.txt");
    if(!fout)
    {
        cout<<"File cannot be openend";
        return 1;
    }
    for(int i=0;i<n;i++)
    {
        cout<<"\nEnter details of student"<<i+1<<endl;
        s.getdata();
        s.writeFile(fout);
    }
    fout.close();
    ifstream fin("StudentDB.txt");
    if(!fin)
    {
        cout<<"File cannot be openend.";
        return 1;
    }
    cout<<"\n\nStudent Information\n";
    cout<<left<<setw(30)<<"Student Name"<<right<<setw(25)<<"Department"<<setw(6)<<"CPI"<<setw(6)<<"SPI"<<endl;
    for(int i=0;i<n;i++)
    {
        s.readFile(fin);
        try
        {
            s.display();
        }
        catch (SameCPIException e)
        {
            e.message();
        }
    }
    fin.close();
    return 0;
}
