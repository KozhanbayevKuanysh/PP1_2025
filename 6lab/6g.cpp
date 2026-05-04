#include <iostream>
#include <sstream>
using namespace std;

string vowelkiller(string s){
    string result;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'e' or s[i] == 'u' or s[i] == 'a' or s[i] == 'o' or s[i] == 'i' or s[i] == 'I' or s[i] == 'O' or s[i] == 'U' or s[i] == 'A' or s[i] == 'E')
            continue;
        else
            result += s[i];
    }
    return result;
}
int main(){
    string t;
    getline(cin, t);
    stringstream ss(t);
    string s;
    while (ss >> s) cout << vowelkiller(s) << " ";
    return 0;
}