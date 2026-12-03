#include <iostream>
using namespace std;

template <class T>
void swapNum(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;

    cout << "Before swapping: " << a << " " << b << endl;
    swapNum(a, b);
    cout << "After swapping: " << a << " " << b << endl;

    float x = 2.5, y = 5.5;

    cout << "Before swapping: " << x << " " << y << endl;
    swapNum(x, y);
    cout << "After swapping: " << x << " " << y << endl;

    return 0;
}