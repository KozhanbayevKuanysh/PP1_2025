#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;
    cout << __builtin_popcount(x); //count 1-bits
    return 0;
}
