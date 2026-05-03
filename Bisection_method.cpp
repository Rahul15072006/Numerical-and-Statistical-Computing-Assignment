#include <iostream>
using namespace std;

double f(double x) {
    return x*x*x - x - 2;
}

int main() {
    double a, b, c;
    int n;

    cout << "Enter a and b: ";
    cin >> a >> b;

    cout << "Enter number of iterations: ";
    cin >> n;

    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval";
        return 0;
    }

    for(int i = 1; i <= n; i++) {
        c = (a + b) / 2;

        if(f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }

    cout << "Root = " << c;

    return 0;
}