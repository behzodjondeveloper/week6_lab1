#include <iostream>
using namespace std;

int factorial(int n = 1) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    cout << "Factorial is  = " << factorial(5) << endl;
    cout << "Factorial (no parameter) = " << factorial() << endl;
    return 0;
}