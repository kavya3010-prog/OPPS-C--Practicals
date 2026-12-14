#include <iostream>
using namespace std;

class Animal
{
    string name;
    int speed;

public:
    Animal()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Speed: ";
        cin >> speed;
    }

    Animal(string n, int s)
    {
        name = n;
        speed = s;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Speed: " << speed << endl;
    }

    string getName()
    {
        return name;
    }

    Animal& operator=(const Animal &a)
    {
        name = a.name;
        speed = a.speed;
        return *this;
    }

    bool operator>=(const Animal &a)
    {
        return speed >= a.speed;
    }
};

int main()
{
    Animal A1;
    Animal A2("Tiger", 80);
    Animal A3("Lion", 60);

    A3 = A2;

    cout << "\nAnimal 1:\n";
    A1.display();

    cout << "\nAnimal 2:\n";
    A2.display();

    cout << "\nAnimal 3 after assignment:\n";
    A3.display();

    if(A1 >= A2)
        cout << A1.getName() << " has greater or equal speed.";
    else
        cout << A1.getName() << " has less speed than " << A2.getName();

    return 0;
}
