#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main(){
    int n;
    cin >> n;
    map<int, vector<int>> indexes;
    for (int i = 0; i < n; i++){
        int a, b;
        cin >> a >> b;
        indexes[a + b].push_back(i);
    }
    for (map<int, vector<int>>::iterator it = indexes.begin(); it != indexes.end(); it++){
        vector<int> jnd = it->second;
        for (int j = 0; j < jnd.size(); j++){
            cout << jnd[j] + 1 << " ";
        }
    }
    
    return 0;
}