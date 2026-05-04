#include <iostream>
#include <queue>
using namespace std;

int main(){
    int action_num;
    cin >> action_num;
    queue<string> q;
    for (int i = 0; i < action_num; i++){
        int type_of_action;
        cin >> type_of_action;
        if (type_of_action == 1){
            string name;
            cin >> name;
            q.push(name);
        }
        else if (type_of_action == 2 and !q.empty()) q.pop();

        if (q.empty()) cout << "queue is empty" << endl;
        else cout << q.front() << endl;
        
    }
    return 0;
}