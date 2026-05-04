#include <iostream>
using namespace std;

bool isarabic(string s, string a){
    char t1 = 'p', t2 = 'b';
    char tt1 = 'e', tt2 = 'i';
    int w = s.size(), y = 0;
    if (s.size() != a.size())
    {
        return false;
    }
    for (int i = 0; i < s.size(); i++)
    {
        if (isupper(s[i])) s[i] = tolower(s[i]);
        
        if (isupper(a[i])) a[i] = tolower(a[i]);
        
        if (a[i] == s[i])
        {
            y++;
            continue;
        }

        else if (a[i] == t1 && s[i] == t2 or a[i] == tt1 && s[i] == tt2 or a[i] == t2 && s[i] == t1 or a[i] == tt2 && s[i] == tt1)
        {
            y++;
            continue;
        }
    }
    if (w == y) return true;
    else return false;
}

int main(){
    int n;
    cin >> n;
    string a[n], b[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        cin >> b[i];
    }
    for (int i = 0; i < n; i++){
        if (isarabic(a[i], b[i]))
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
    
    return 0;
}