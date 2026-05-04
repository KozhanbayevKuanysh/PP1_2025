#include <iostream>
using namespace std;

int main(){
    int maxi = -1, mini = -1;
    string s, t;
    cin >> s >> t;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == t[0])
        {
            if (mini == -1)
            {
                mini = i;
            }
            maxi = i;
        }
    }
    if (mini != -1) { 
        if (mini == maxi) 
        {
            cout << mini; 
        } 
        else 
        {
            cout << mini << " " << maxi; 
        }
    }
    return 0;
}