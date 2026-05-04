#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

int main(){
    string queue;
    cin >> queue;
    stack<char> newq;
    for (int i = 0; i < queue.size(); i++){
        if (!newq.empty()){
            if (newq.top() == '1' and queue[i] == '1'){
                newq.pop();
                continue;
            }
        }
        newq.push(queue[i]);
    }
    string answer;
    while(!newq.empty()){
        answer.push_back(newq.top());
        newq.pop();
    }
    reverse(answer.begin(), answer.end());
    cout << answer;
    return 0;
}