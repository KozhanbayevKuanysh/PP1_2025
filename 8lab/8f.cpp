#include <iostream>
#include <vector>
using namespace std;

int main(){
    string bracket;
    int a = 0;
    cin >> bracket;
    for (int i = 0; i < bracket.size(); i++){
        if (bracket[i] == '('){
            a++;
        }
        else {
            a--;
            if (a < 0){
                cout << "NO";
                return 0;
            }
        }
    }
    if (a == 0) cout << "YES";
    else cout << "NO";
    return 0;
}