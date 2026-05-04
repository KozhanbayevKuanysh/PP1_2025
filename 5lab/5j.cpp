#include <iostream>
using namespace std;

int main(){
    int maxx = 0;
    string s;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (char(s[i]) > maxx)
        {
            maxx = char(s[i]);
        }
        
    }
    cout << char(maxx);
    return 0;
}