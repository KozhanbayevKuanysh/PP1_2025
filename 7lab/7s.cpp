#include <iostream>
#include <map>
#include <set>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<string, set<int>> attendance;
    for (int i = 0; i < n; i++){
        string name;
        int day;
        cin >> name >> day;
        attendance[name].insert(day);
    }
    for (const auto& w : attendance) {
        string name = w.first;
        int udays = w.second.size();
        if (udays >= 3) cout << name << " +1" << endl;
        else cout << name << " NO BONUS" << endl;
    }
    return 0;
}
