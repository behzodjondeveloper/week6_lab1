#include <iostream>
using namespace std;

void swapNumbers(int &a, int &b) {
    a = a + b;
    b = a -b;
    a = a-b;
}
int main() {
    int a=10,b=20;
    cout<<"Before swap " <<a<<" "<<b<<endl;
    swapNumbers(a,b);
    cout<<"After swap " <<a<<" "<<b<<endl;

    return 0;


}