#include <iostream>
using namespace std;
int product(int a, int b) {
    return a * b;
}
int main() {
    int x, y;
    cout << "Enter first number: ";
    cin >> x;
    cout << "Enter second number: ";
    cin >> y;
    cout <<"Product is : " << product(x, y)<<endl;
    return 0;
}
