#include <iostream>
using namespace std;

float girlpercentage(float n, float m){
    return m / n * 100;
}
int main(){
    float n, m;
    cin >> n >> m;
    cout << girlpercentage(n, m);
    return 0;
}