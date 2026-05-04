#include <iostream>
#include <vector>
using namespace std;

int main(){
    int count, k, countk = 0;
    cin >> count >> k;
    for (int i = 0; i < count; i++){
        int q;
        cin >> q;
        if (q == k) countk++;
    }
    cout << countk;
    return 0;
}