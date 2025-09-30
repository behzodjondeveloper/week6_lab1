#include <iostream>
using namespace std;
int max(int a, int b, int c) {
    if (a > b && a > b && a > c) {
        return a;
    }else if (b > a && b > a && b > c) {
        return b;
    }else if (c > a && c > b && c > a) {
        return c;
    }
}
int min(int a, int b, int c) {
    if (a < b && a < c && a< c) {
        return a;
    }else if (b < a && b < c && b < c) {
        return b;
    }else if (c < a && c < b && c < a) {
        return c;
    }
}
int main() {
    int x , y , z;
    cout<<"Enter three number: ";
    cin>>x>>y>>z;
    max(x,y,z);

    min(x,y,z);
    cout<<"The max value is "<<max(x,y,z)<<endl;
    cout<<"The min value is "<<min(x,y,z);

}