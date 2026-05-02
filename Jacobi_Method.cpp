#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n = 3;

    double a[3][4] = {
        {10, -1, 2, 6},
        {-1, 11, -1, 25},
        {2, -1, 10, -11}
    };

    double x[3] = {0, 0, 0};
    double x_new[3];

    double e = 0.001;

    for(int k = 0; k < 50; k++)
    {
        for(int i = 0; i < n; i++)
        {
            x_new[i] = a[i][3];

            for(int j = 0; j < n; j++)
            {
                if(i != j)
                {
                    x_new[i] = x_new[i] - a[i][j] * x[j];
                }
            }

            x_new[i] = x_new[i] / a[i][i];
        }

        int done = 1;

        for(int i = 0; i < n; i++)
        {
            if(fabs(x_new[i] - x[i]) > e)
            {
                done = 0;
            }

            x[i] = x_new[i];
        }

        if(done == 1)
            break;
    }

    for(int i = 0; i < n; i++)
    {
        cout << "x" << i+1 << " = " << x[i] << endl;
    }

    return 0;
}