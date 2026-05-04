#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

float hypotenuse(float a, float b){
    return sqrt(a * a + b * b);
}

int main(){
    float a, b;
    cin >> a >> b;
    cout << setprecision(4) << hypotenuse(a,b);
    return 0;
}