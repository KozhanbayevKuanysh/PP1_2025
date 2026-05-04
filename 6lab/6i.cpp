#include <iostream>
using namespace std;

string upper(string s){
    string result;
    for (int i = 0; i < s.size(); i++)
    {
        if (i % 2 == 0)
        {
            s[i] = toupper(s[i]);
        }
        result += s[i];
    }
    return result;
}
int main(){
    string s;
    cin >> s;
    cout << upper(s);
}