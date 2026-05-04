#include <iostream>
#include <sstream>
using namespace std;

int main(){
    string t;
    getline(cin, t);
    stringstream ss(t);
    string s;
    while (ss >> s){
        bool ok = true;
        for (int i = 0; i < s.size(); i++)
        {
            if (isdigit(s[i]))
            {
                ok = false;
            }
            
        }
        if (ok){
        cout << s << endl;
        }
    }
    return 0;
}