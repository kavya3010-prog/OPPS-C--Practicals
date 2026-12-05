#include <iostream>
using namespace std;

template <class T>
class MyArray
{
    T elements[10];

public:
    void input()
    {
        cout << "Enter 10 elements: ";
        for (int i = 0; i < 10; i++)
            cin >> elements[i];
    }

    void sort()
    {
        T temp;

        for (int i = 0; i < 9; i++)
        {
            for (int j = 0; j < 9 - i; j++)
            {
                if (elements[j] > elements[j + 1])
                {
                    temp = elements[j];
                    elements[j] = elements[j + 1];
                    elements[j + 1] = temp;
                }
            }
        }
    }

    T find_max()
    {
        T max = elements[0];

        for (int i = 1; i < 10; i++)
        {
            if (elements[i] > max)
                max = elements[i];
        }

        return max;
    }

    void display()
    {
        for (int i = 0; i < 10; i++)
            cout << elements[i] << " ";

        cout << endl;
    }
};

int main()
{
    MyArray<int> a;

    cout << "Integer array\n";
    a.input();
    a.sort();

    cout << "Sorted array: ";
    a.display();

    cout << "Maximum element: " << a.find_max() << endl;

    MyArray<float> b;

    cout << "\nFloat array\n";
    b.input();
    b.sort();

    cout << "Sorted array: ";
    b.display();

    cout << "Maximum element: " << b.find_max() << endl;

    return 0;
}