#include <iostream>
#include <set>
#include <map>
using namespace std;

int main(){
    int n;
    cin >> n;
    set<string> strings;
    map<string, int> indexes;
    for (int i = 0; i < n; i++){
        string s;
        cin >> s;
        if (strings.find(s) == strings.end()){
            indexes[s] = i + 1;
        }
        strings.insert(s);
    }
    for (map<string, int>::iterator it = indexes.begin(); it != indexes.end(); it++){
        cout << it->first << " " << it->second << endl;
    }
    return 0;
}