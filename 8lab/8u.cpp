#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    stack<int> query;
    stack<int> maxes;
    for (int i = 0; i < n; i++) {
        string action;
        cin >> action;
        if (action == "add") {
            int number;
            cin >> number;
            query.push(number);
            if (maxes.empty() || number >= maxes.top()) maxes.push(number);
            else maxes.push(maxes.top());
        } 
        else if (action == "delete") {
            if (!query.empty()) {
                query.pop();
                maxes.pop();
            }
        } 
        else if (action == "getcur") {
            if (query.empty()) cout << "error" << endl;
            else cout << query.top() << endl;
        } 
        else if (action == "getmax") {
            if (query.empty()) cout << "error" << endl;
            else cout << maxes.top() << endl;
        }
    }
    return 0;
}