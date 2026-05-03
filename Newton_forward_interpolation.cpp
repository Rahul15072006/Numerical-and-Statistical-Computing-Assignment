#include <iostream>
using namespace std;

int main() {
    int n, i;
    float x[10], y[10][10], value, h, p, result;

    cout << "Enter n: ";
    cin >> n;

    cout << "Enter x and y:\n";
    for(i = 0; i < n; i++) {
        cin >> x[i] >> y[i][0];
    }

    cout << "Enter value: ";
    cin >> value;

    for(int j = 1; j < n; j++) {
        for(i = 0; i < n - j; i++) {
            y[i][j] = y[i+1][j-1] - y[i][j-1];
        }
    }

    h = x[1] - x[0];
    p = (value - x[0]) / h;

    result = y[0][0];
    float term = 1;

    for(i = 1; i < n; i++) {
        term = term * (p - (i - 1)) / i;
        result = result + term * y[0][i];
    }

    cout << "Result = " << result;

    return 0;
}