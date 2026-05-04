#include <iostream>
using namespace std;

int main(){
    string s;
    cin >> s;
    int curl = 1,maxl = 1;
    char curc = s[0], maxc = curc;
    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] == curc)
        {
            curl++;
        }
        else
        {
            if (curl > maxl)
            {
                maxl = curl;
                maxc = curc;
            }
            curc = s[i];
            curl = 1;
        }
        
    }
    if (curl > maxl)
    {
        maxl = curl;
        maxc = curc;
    }
    cout << maxc << " " << maxl;
    return 0;
}