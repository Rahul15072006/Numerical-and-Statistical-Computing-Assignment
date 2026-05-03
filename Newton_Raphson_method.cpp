#include <iostream>
using namespace std;

float f(float x) {
    return x*x - 4;  
}

float df(float x) {
    return 2*x;
}

int main() {
    float x;

    cout << "Enter initial guess: ";
    cin >> x;

    for (int i = 1; i <= 5; i++) {
        x = x - (f(x) / df(x));
    }

    cout << "Root = " << x;

    return 0;
}