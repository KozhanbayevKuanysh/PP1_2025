#include <iostream>
#include <map>
using namespace std;

int main(){
    int cnt_lgn;
    cin >> cnt_lgn;
    map<string, string> login_pass;
    for (int i = 0; i < cnt_lgn; i++){
        string name, password;
        cin >> name >> password;
        login_pass[name] = password;
    }
    int cnt_req;
    cin >> cnt_req;
    for (int i = 0; i < cnt_req; i++){
        string name, password;
        cin >> name >> password;
        map<string, string>::iterator it = login_pass.find(name);
        if (it == login_pass.end()) {
            cout << "login error" << endl;
            continue;
        }
        bool ok = false;
        for (map<string, string>::iterator jt = login_pass.begin(); jt != login_pass.end(); jt++){
            if (jt->second == password) {
                ok = true;
                cout << "correct password" << endl;
                break;
            }
        }
        if (!ok) cout << "password error" << endl;
    }
    return 0;
}