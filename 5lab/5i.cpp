#include <iostream>
using namespace std;

int main(){
    int summ = 0;
    string s;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        summ += char(s[i]);
    }
    if (summ > 300)
    {
        cout << "It is tasty!";
    }
    else
        cout << "Oh, no!";
    return 0;
}