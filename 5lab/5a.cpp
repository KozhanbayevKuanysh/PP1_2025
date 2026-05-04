#include <iostream>
using namespace std;

int main(){
    string n;
    cin >> n;
    for (int i = 0; i < size(n); i++)
    {
        if (char(n[i]) > 96)
        {
            cout << char(char(n[i] - 32));
        }
        else
            cout << n[i];
        
    }
    
    
    return 0;
}