#include <iostream>
#include <stack>
using namespace std;

int main(){
    string s;
    cin >> s;
    stack<char> st;
    for (int i = 0; i < s.size(); i++){
        if(st.empty() or st.top()!= s[i]) st.push(s[i]);
        else st.pop();
    }
        if(st.empty()) cout << "YES";
        else cout << "NO";
    return 0;
}