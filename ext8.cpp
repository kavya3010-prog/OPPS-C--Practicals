#include <iostream>
using namespace std;

class BankAccount
{
    int accountNumber;
    string holderName;
    float balance;

public:
    void getData()
    {
        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Account Holder Name: ";
        cin >> holderName;

        cout << "Enter Balance: ";
        cin >> balance;
    }

    void withdraw()
    {
        float amount;

        cout << "Enter Withdrawal Amount: ";
        cin >> amount;

        if(amount <= 0)
            throw 1;

        if(amount > balance)
            throw "Insufficient Balance";

        balance = balance - amount;

        cout << "Withdrawal Successful!" << endl;
    }

    void processTransaction()
    {
        try
        {
            withdraw();
        }
        catch(int)
        {
            cout << "Invalid Withdrawal Amount!" << endl;
        }
        catch(const char *msg)
        {
            cout << msg << endl;
        }
    }

    void display()
    {
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nAccount Holder: " << holderName;
        cout << "\nUpdated Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount b;

    b.getData();

    b.processTransaction();

    b.display();

    return 0;
}
