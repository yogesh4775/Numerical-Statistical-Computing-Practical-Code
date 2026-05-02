#include <iostream>
#include <cmath>
using namespace std;

double f(double x)
{
    return x*x*x - x - 2;
}

double df(double x)
{
    return 3*x*x - 1;
}

int main()
{
    double x = 1.5, x1;
    double e = 0.0001;

    do
    {
        x1 = x - f(x) / df(x);
        x = x1;
    } while (fabs(f(x1)) > e);

    cout << "Root = " << x1;
    return 0;
}