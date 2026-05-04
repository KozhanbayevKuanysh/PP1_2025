#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    map<string, string> assistants;
    for (int i = 0; i < n; i++){
        string s;
        int a;
        cin >> s >> a;
        for (int i = 0; i < a; i++){
            string q;
            cin >> q;
            assistants[q] = s;
        }
    }
    int x;
    cin >> x;
    for (int i = 0; i < x; i++){
        string s;
        bool ok = false;
        cin >> s;
        for (map<string,string>::iterator it = assistants.begin(); it != assistants.end(); it++){
            if (it->first == s){
                cout << it->second << endl;
                ok = true;
                break;
            }
        }
        if (ok) continue;
        else cout << "F" << endl;
    }
    return 0;
}