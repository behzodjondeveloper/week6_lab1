#include <iostream>
using namespace std;
void fun(float radius) {
    cout<<"Circumference is : "<<2*radius*3.14<<endl;
    cout<<"Area is  : "<<radius*radius*3.14<<endl;
}

void fun(float a, float b) {
    cout<<"Area is  : "<<a*b<<endl;
    cout <<"Perimeter is: "<<2*(a+b)<<endl;

}
int main() {
    float radius;
    cout<<"Enter the radius of the circle: ";
    cin>>radius;
    fun(radius);
    float height, width;
    cout<<"Enter the height, width ";
    cin>>height>>width;
    fun(height, width);
    return 0;

}