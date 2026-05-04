#include <iostream>
using namespace std;

int main() {
    char c;
    cin >> c;
    if (char(c)<96)
    {
        cout << char(char(c)+32);
        return 0;
    }
    else if (char(c)>96)
    {
        cout << char(char(c)-32);
        return 0;
    }
    
    
    return 0;
}