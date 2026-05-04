#include <iostream>
#include <vector>
using namespace std;

int main(){
    string s, t;
    cin >> s >> t;
    for (int i = 0; i < s.length(); i++){
        if (s[i] == '#'){
            if (i != 0) s.erase(i--, 1);
            s.erase(i--, 1);
        }
    }
    for (int i = 0; i < t.length(); i++){
        if (t[i] == '#'){
            if (i != 0) t.erase(i--, 1);
            t.erase(i--, 1);
        }
    }
    if (s == t) cout << "True";
    else cout << "False";
    return 0;
}