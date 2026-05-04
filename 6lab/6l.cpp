#include <iostream>
using namespace std;

bool isconsecutive(string s, int n){
    int k = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (isdigit(s[i])){
            k++;
            if (k >= n) return true;
        } else k = 0;
    }
    return false;
}

int main(){
    string s;
    int n;
    cin >> s >> n;
    if (isconsecutive(s,n)) cout << "Valid";
    else cout << "Not valid";
    return 0;
}