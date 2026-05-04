#include <iostream>
#include <map>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> strs(n);
    for (int i = 0; i < n; i++){
        cin >> strs[i];
    }
    map<char, int> firword;
    for (size_t i = 0; i < strs[0].size(); i++){
        firword[strs[0][i]]++;
    }
        for (int i = 1; i < n; i++) {
        map<char, int> curword;
        for (char c : strs[i]) {
            curword[c]++;
        }
        for (auto it = firword.begin(); it != firword.end(); ) {
            char c = it->first;
            if (curword.find(c) != curword.end()) {
                it->second = min(it->second, curword[c]);
                ++it;
            } else {
                it = firword.erase(it);
            }
        }
    }
    set<char> common;
    for (map<char, int>::iterator it = firword.begin(); it != firword.end(); it++){
        if (it->second > 0) common.insert(it->first);
    }
    if (common.empty()) cout << "NO COMMON CHARACTERS";
    else{
        for (set<char>::iterator it = common.begin(); it != common.end(); it++){
            cout << *it << " ";
        }
    }
    return 0;
}