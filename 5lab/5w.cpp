#include <iostream>
using namespace std;

int main(){
    string s, t;
    cin >> s >> t;
    int ok = -1;
    ok = s.find(t);
    if (ok > -1)
        cout << "YES";
    else
        cout << "NO";
    return 0;
}