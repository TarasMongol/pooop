#include<iostream>
using namespace std;

template <typename T>
void Sum(T a, T b)
{
    cout << a << " + " << b << " = " << a + b << endl;
}

template <typename T, typename Y>
void Sum(T a, Y b)
{
    cout << a << " + " << b << " = " << a + b << endl;
}

template <typename T>
void S(T a, T b)
{
    cout << a << " - " << b << " = " << a - b << endl;
}

template <typename T, typename Y>
void S(T a, Y b)
{
    cout << a << " - " << b << " = " << a - b << endl;
}

template <typename T>
void M(T a, T b)
{
    cout << a << " * " << b << " = " << a * b << endl;
}

template <typename T, typename Y>
void M(T a, Y b)
{
    cout << a << " * " << b << " = " << a * b << endl;
}

template <typename T>
void D(T a, T b)
{
    cout << a << " / " << b << " = " << a / b << endl;
}

template <typename T, typename Y>
void D(T a, Y b)
{
    cout << a << " / " << b << " = " << a / b << endl;
}

int main()
{
    Sum(1, 2);
    Sum(1.5, 2.7);
    Sum('a', 'b');
    Sum(10, 3.6);

    S(10, 3);
    S(5.5, 1.2);
    S('d', 'a');

    M(3, 4);
    M(2.5, 4);

    D(10, 2);
    D(7.5, 2.5);
}