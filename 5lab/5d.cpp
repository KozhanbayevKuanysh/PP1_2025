#include <iostream>
using namespace std;

int main(){
    string s, t;
    cin >> s >> t;
    if (size(t) % size(s) != 0)
    {
        cout << "NO";
        return 0;
    }
    for (int i = 0; i < size(s); i++)
    {
        if (t[i] != s[i])
        {
            cout << "NO";
            return 0;
        }
        
    }
    cout << "YES";
    
    return 0;
}