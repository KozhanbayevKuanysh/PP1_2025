#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n > 26 or n < 1)
    {
        cout << "No such letter!";
        return 0;
    }
    //ABCDEFGHIJKLMNOPQRSTUVWXYZ

    char a = 'a', A = 'A';
    cout << char(A+n-1) << " " << char(a+n-1);
    return 0;
}