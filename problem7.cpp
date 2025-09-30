#include <iostream>
using namespace std;
int gcd(int num1, int num2) {
    int g = 1;
    for (int i = 1; i <= num1 && i <= num2; i++) {
        if (num1 % i == 0 && num2 % i == 0) {
            g = i;
        }
    }
    return g;
}

int main() {
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;

    cout << "GCD of " << x << " and " << y << " is " << gcd(x, y) << endl;
    return 0;
}