#include <iostream>
using namespace std;

int main() {
    float x[5], y[5][5], value, h, p, result;
    int i, n = 3;   

    cout << "Enter x and y:\n";
    for(i = 0; i < n; i++) {
        cin >> x[i] >> y[i][0];
    }

    cout << "Enter value: ";
    cin >> value;

    for(int j = 1; j < n; j++) {
        for(i = n-1; i >= j; i--) {
            y[i][j] = y[i][j-1] - y[i-1][j-1];
        }
    }

    h = x[1] - x[0];
    p = (value - x[n-1]) / h;

    result = y[n-1][0];

    result = result + p * y[n-1][1]
                   + (p*(p+1)/2) * y[n-1][2];

    cout << "Result = " << result;

    return 0;
}