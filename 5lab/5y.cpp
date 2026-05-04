#include <iostream>
using namespace std;

int main(){
    int k = 0;
    string s;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'a' or s[i] == 'e' or s[i] == 'i' or s[i] == 'o' or s[i] == 'u')
        {
            k++;
        }
        
    }
    cout << k;
    return 0;
}