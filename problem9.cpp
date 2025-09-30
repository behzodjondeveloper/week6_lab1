#include <iostream>
using namespace std;

float sum(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float product(float a, float b) {
    return a * b;
}

float division(float a, float b) {

    return a / b;
}

int main() {
    float x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;

    cout << "Sum = " << sum(x, y) << endl;
    cout << "Subtract = " << subtract(x, y) << endl;
    cout << "Product = " << product(x, y) << endl;
    cout << "Division = " << division(x, y) << endl;

    return 0;
}