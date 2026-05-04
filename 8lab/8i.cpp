#include <iostream>
#include <set>
#include <map>
using namespace std;

int main(){
    int n;
    cin >> n;
    set<string> students;
    for (int i = 0; i < n; i++){
        string s;
        cin >> s;
        if (students.find(s) == students.end()) cout << "new user added" << endl;
        else cout << "user already exists" << endl;
        students.insert(s);
    }
    return 0;
}