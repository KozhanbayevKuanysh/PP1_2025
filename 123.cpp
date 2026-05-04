#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> a;
    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        a.push_back(x);
    }
    int maxx = a.at(0);
    for (int i = 1; i < n; i++){
        if (maxx < a.at(i)){
            maxx = a.at(i);
        }
    }
    int count = 0;
    for (int i = 0; i < n; i++){
        if (maxx == a.at(i)){
            count++;
        }
    }
    cout << count;
    return 0;
}