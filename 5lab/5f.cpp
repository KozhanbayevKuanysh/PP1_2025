#include <iostream>
using namespace std;

int main(){
    string s;
    cin >> s;
    int maxx = 0, a[s.size()];
    for (int i = 0; i < s.size(); i++)
    {
        int k = 0;
        for (int j = 0; j < s.size(); j++)
        {
            if (s[i] == s[j])
            {
                k++;
            }
        }
        a[i] = k;
        if (k > maxx)
        {
            maxx = k;
        }
    }
    for (int i = 0; i < s.size(); i++)
    {
        if (maxx != a[i])
        {
            cout << "NO";
            return 0;
        }
        
    }
    cout << "YES";
    return 0;
}