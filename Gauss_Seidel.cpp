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
    double e = 0.001;

    for(int k = 0; k < 50; k++)
    {
        double x_old[3];

        for(int i = 0; i < n; i++)
            x_old[i] = x[i];

        for(int i = 0; i < n; i++)
        {
            double sum = a[i][3];

            for(int j = 0; j < n; j++)
            {
                if(i != j)
                    sum = sum - a[i][j] * x[j];
            }

            x[i] = sum / a[i][i];
        }

        int done = 1;

        for(int i = 0; i < n; i++)
        {
            if(fabs(x[i] - x_old[i]) > e)
                done = 0;
        }

        if(done)
            break;
    }

    for(int i = 0; i < n; i++)
        cout << "x" << i+1 << " = " << x[i] << endl;

    return 0;
}