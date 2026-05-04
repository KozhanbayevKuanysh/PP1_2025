#include <iostream>
using namespace std;

void decToHex(int n){
    cout << uppercase << hex << n;
}
int main(){
    int n;
    cin >> n;
    decToHex(n);
    return 0;
}