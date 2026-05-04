#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> a;
    set<int> b;
    for (int i = 0; i < n; i++)
    {
        int w;
        cin >> w;
        a.push_back(w);
        b.insert(a.at(i));
    }
    if (a.size() == b.size()) cout << "YES";
    else cout << "NO";
    return 0;
}