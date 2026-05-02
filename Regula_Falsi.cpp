#include <iostream>
#include <cmath>
using namespace std;

double f(double x)
{
    return x*x*x - x - 2;
}

int main()
{
    double a = 1, b = 2, c;
    double e = 0.0001;

    if (f(a) * f(b) >= 0)
    {
        cout << "Invalid interval";
    }

    do
    {
        c = (a*f(b) - b*f(a)) / (f(b) - f(a));

        if (f(c) == 0.0)
            break;

        else if (f(c) * f(a) < 0)
            b = c;

        else
            a = c;

    } while (fabs(f(c)) > e);

    cout << "Root = " << c;
    return 0;
}