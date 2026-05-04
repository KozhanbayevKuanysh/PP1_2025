#include <iostream>
using namespace std;

int main(){
    string s;
    cin >> s;
    
    bool ok = true;
    for (int i = 1; i < s.size(); i++)
    {
        if (char(s[i]) < char(s[i - 1]))
        {
            ok = false;
            break;
        }
        
    }
    if (ok)
    {
        cout << "YES";
    }
    else
        cout << "NO";
    return 0;
}