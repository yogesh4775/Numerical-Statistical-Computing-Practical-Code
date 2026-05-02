#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    float x[n], y[n][n];

    for(int i = 0; i < n; i++)
        cin >> x[i];

    for(int i = 0; i < n; i++)
        cin >> y[i][0];

    for(int j = 1; j < n; j++)
        for(int i = n - 1; i >= j; i--)
            y[i][j] = y[i][j - 1] - y[i - 1][j - 1];

    float value;
    cin >> value;

    float h = x[1] - x[0];
    float u = (value - x[n - 1]) / h;

    float result = y[n - 1][0];
    float term = 1;

    for(int i = 1; i < n; i++) {
        term = term * (u + (i - 1)) / i;
        result = result + term * y[n - 1][i];
    }

    cout << result;

    return 0;
}