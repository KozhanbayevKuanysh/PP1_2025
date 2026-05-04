#include <iostream>
using namespace std;

int a[26] = {0}, b[26] = {0};

int main(){
    string s, t;
    cin >> s >> t;

    for (int i = 0; i < s.size(); i++)
    {
        a[s[i] - 'a']++;
    }
    for (int i = 0; i < t.size(); i++)
    {
        b[t[i] - 'a']++;
    }
    bool ok = true;
    for (int i = 0; i < 26; i++)
    {
        if (a[i] != b[i])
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
    {
        cout << "NO";
    }
    return 0;
}