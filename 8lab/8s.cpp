#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> queries;
    bool reversed = false;
    for (int i = 0; i < n; i++){
        int query;
        cin >> query;
        if (query == 1) {
            int add;
            cin >> add;
            if (reversed) queries.insert(queries.begin(), add);
            else queries.push_back(add);
        } 
        else reversed = !reversed;
    }
    if (reversed){
        reverse(queries.begin(), queries.end());
        for (int i = 0; i < queries.size(); i++){
        cout << queries[i] << " ";
        }
    }
    else {
        for (int i = 0; i < queries.size(); i++){
        cout << queries[i] << " ";
        }
    }
    return 0;
}