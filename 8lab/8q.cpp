#include <iostream>
#include <stack>
using namespace std;

int main(){
    int num_of_min;
    cin >> num_of_min;
    stack<int> actions;
    for (int i = 0; i < num_of_min; i++){
        int action;
        cin >> action;
        if (action == 0) {
            cout << actions.top() << " ";
            actions.pop();
        }
        else actions.push(action);

    }
    if (actions.size() == num_of_min){
        cout << -1;
    }
    return 0;
}