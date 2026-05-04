#include <iostream>
#include <sstream>
using namespace std;

int main(){
    
    string s;
    getline(cin, s);
    for (int i = 0; i < s.size(); i++)
    {
        if (isalpha(s[i]))
        {
            cout << s[i];
        }
        
    }
    
    return 0;
}