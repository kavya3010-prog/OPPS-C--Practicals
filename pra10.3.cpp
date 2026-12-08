#include <iostream>
#include <cmath>
using namespace std;

double my_sqrt(double n)
{
    if (n < 0)
        throw "Negative number exception";

    return sqrt(n);
}

int main()
{
    double n;

    cout << "Enter a number: ";
    cin >> n;

    try
    {
        cout << "Square root = " << my_sqrt(n);
    }
    catch (const char* msg)
    {
        cout << "Exception: " << msg;
    }

    return 0;
}