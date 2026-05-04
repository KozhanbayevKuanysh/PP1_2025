#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<string> s(n);
    set<string> l;
    for (int i = 0; i < n; i++){
        cin >> s[i];
        l.insert(s[i]);
    }
    cout << l.size();
    return 0;
}