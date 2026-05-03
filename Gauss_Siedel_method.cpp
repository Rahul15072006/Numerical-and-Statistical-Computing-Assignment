#include <iostream>
using namespace std;

int main() {
    float a1, b1, c1;   
    float a2, b2, c2;   
    float x = 0, y = 0;

    cout << "Enter a1 b1 c1: ";
    cin >> a1 >> b1 >> c1;

    cout << "Enter a2 b2 c2: ";
    cin >> a2 >> b2 >> c2;

    
    for(int i = 1; i <= 5; i++) {
        x = (c1 - b1*y) / a1;   
        y = (c2 - a2*x) / b2;   
    }

    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    return 0;
}