#include <iostream>
#include <cmath>
using namespace std;

int main(){
    long int n;
    cin >> n;
    for (long int i = 2; i <= n; i++) {
        bool N = true;
        for (long int j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                N = false;
                break;
            }
        }
        if (N) {
            cout << i << " is prime" << endl;
        }
    }
}
