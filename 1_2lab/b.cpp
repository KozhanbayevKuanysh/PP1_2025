#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

main() { //AREA OF TRIANGLE 1 3 3 >> 1.48 
    double a, b, c;
    cin >> a >> b >> c;
    double P = (a + b + c)/2;
    double S = sqrt(P*(P-a)*(P-b)*(P-c));
    cout << fixed << setprecision(2) << abs(S);
    return 0;
};