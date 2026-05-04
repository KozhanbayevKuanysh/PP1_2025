#include <iostream>
using namespace std;

int main(){
    string s;
    int k = 0, K = 0;
    cin >> s;
    for (int i = 0; i < size(s); i++)
    {
        if (char(s[i]) > 96)
        {
            k += 1;
        }
        else
        {
            K += 1;
        }
        
    }
    cout << k << " " << K;
    
    return 0;
}