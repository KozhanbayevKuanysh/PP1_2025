#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

main() {
    double t, n;// 20 3 >> 160
    cin >> t >> n ;
    cout << fixed << setprecision(9) << pow(2,n) * t;
    return 0;
};