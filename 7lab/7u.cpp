#include <iostream>
#include <map>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    int cnt_seping;
    cin >> cnt_seping;
    vector<string> ings(cnt_seping);
    for (int i = 0; i < cnt_seping; i++) {
        cin >> ings[i]; 
    }
    int cnt_have;
    cin >> cnt_have;
    vector<pair<string, string>> combined(cnt_have);
    for (int i = 0; i < cnt_have; i++) {
        string ings1, ings2;
        cin >> ings1 >> ings2;
        combined[i] = make_pair(ings1, ings2);
    }
    string already;
    int cnts = 0;
    cin >> already;
    vector<string> list;
    for (const auto& pair : combined) {
        if (pair.first == already &&
            find(list.begin(), list.end(), pair.second) == list.end()) { 
            list.push_back(pair.second);
            cnts++;
        }
        else if (pair.second == already &&
            find(list.begin(), list.end(), pair.first) == list.end()) { 
            list.push_back(pair.first);
            cnts++;
        }
    }

    cout << cnts << endl;
    sort(list.begin(), list.end());
    for (string elm : list) {
        cout << elm << " ";
    }


    return 0;
}