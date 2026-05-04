#include <iostream>
using namespace std;

int main(){
    string s;
    char x;
    int n,k;
    cin >> s >> x >> n;
    for (int i = 0; i < size(s); i++)
    {
        if (char(s[i]) == x)
        {
            k++;
        }
        
    }
    if (k == n)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    
    return 0;
}