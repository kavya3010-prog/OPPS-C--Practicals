#include <iostream>
using namespace std;

template <class T>
class Greater
{
    T a, b;

public:
    Greater(T x, T y)
    {
        a = x;
        b = y;
    }

    T findGreater()
    {
        if (a > b)
            return a;
        else
            return b;
    }
};

int main()
{
    Greater<int> g1(10, 20);
    cout << "Greater integer: " << g1.findGreater() << endl;

    Greater<float> g2(5.5, 2.5);
    cout << "Greater float: " << g2.findGreater() << endl;

    return 0;
}