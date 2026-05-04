#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

int main(){
    int cntfirst;
    cin >> cntfirst;
    vector<string> forgot;
    set<string> subs;
    for (int i = 0; i < cntfirst; i++){
        string nicks;
        int sizesubs = subs.size();
        cin >> nicks;
        subs.insert(nicks);
    }
    int cntsec;
    cin >> cntsec;
    for (int i = 0; i < cntsec; i++){
        string n;
        cin >> n;
        if (subs.find(n) != subs.end()){
            subs.erase(n);
        }
        else subs.insert(n);
    }
    for (set<string>::iterator it = subs.begin(); it != subs.end(); it++){
        cout << *it << endl;
    }
    return 0;
}