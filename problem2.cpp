#include <iostream>
using namespace std;
float acc(float v1, float v2, float t) {
    return (v2-v1)/t;
}
int main() {
    float v1,v2,t;
    cout<<"Enter v1 v2 and t";
    cin>>v1>>v2;
    cout <<"Acceleration is "<<acc(v1,v2,t)<<endl;
    return 0;
}