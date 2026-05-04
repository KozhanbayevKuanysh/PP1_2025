#include <iostream>
using namespace std;

bool digcounter(string s, int n){
    int k = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (isdigit(s[i]))
        {
            k++;
        }
    }
    if (k >= n)
        return true;
    return false;
}
int main(){
    int n;
    string s;
    cin >> s >> n;
    if (digcounter(s, n))
        cout << "YES";
    else
        cout << "NO";
    return 0;
}