#include <iostream>
#include <map>
using namespace std;

int main(){
    int n;
    cin >> n;
    map<string, string> key_value;
    for (int i = 0; i < n; i++){
        string com, key;
        cin >> com >> key;
        if (com == "set"){
            string value;
            cin >> value;
            key_value[key] = value;
        }
        else {
            auto it = key_value.find(key);
            if (it != key_value.end()) cout << it->second << endl;
            else cout << "KE: no key " << key << " found in the document" << endl;
        }
    }
    return 0;
}