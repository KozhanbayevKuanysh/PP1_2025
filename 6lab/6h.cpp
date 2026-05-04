#include <iostream>
using namespace std;

bool isalldigeven(string n){
    for (int i = 0; i < n.size(); i++)
    {
        if ((n[i] - '0') % 2 != 0)
        {
            return false;
        }
    }
    return true;
}
int main(){
    string s;
    cin >> s;
    if (isalldigeven(s)) cout << "Valid";
    else cout << "Not valid";
}