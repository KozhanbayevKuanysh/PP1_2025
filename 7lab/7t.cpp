#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main(){
    int l, r;
    cin >> l >> r;
    for (int i = l; i <= r; i++){
        string s = to_string(i);
        vector<int> a;
        set<int> b;
        int q = i;
        for (int j = 0; j < s.size(); j++){
            a.push_back(q % 10);
            b.insert(q % 10);
            q /= 10;
        }
        if (a.size() == b.size()){
            cout << i;
            return 0;
        }
    }
    cout << "Understandable, have a great day";
    return 0;
}