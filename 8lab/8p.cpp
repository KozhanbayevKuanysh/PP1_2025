#include <iostream>
#include <stack>
using namespace std;

int main() {
    int num_of_wizards;
    cin >> num_of_wizards;
    stack<long long> wizards;
    for (int i = 0; i < num_of_wizards; i++) {
        long long wiz;
        cin >> wiz;
        while (!wizards.empty() && wizards.top() <= wiz) {
            wizards.pop();
        }
        wizards.push(wiz);
        cout << wizards.size() << " ";
    }
    return 0;
}