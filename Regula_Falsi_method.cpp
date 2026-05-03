#include <iostream>
using namespace std;

float f(float x) {
    return x*x - 4; 
}

int main() {
    float a, b, c;

    cout << "Enter a and b: ";
    cin >> a >> b;

    if (f(a) * f(b) >= 0) {
        cout << "Wrong interval!";
        return 0;
    }
    
    for (int i = 1; i <= 5; i++) {
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));

        if (f(c) == 0)
            break;

        else if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }

    cout << "Root = " << c;

    return 0;
}