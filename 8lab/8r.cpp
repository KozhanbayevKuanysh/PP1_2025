#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> prices;
    for (int i = 0; i < n; i++){
        int a;
        cin >> a;
        prices.push_back(a);
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (prices[i] >= prices[j] && i < j) {
                prices[i] -= prices[j];
                break;
            }
        }
    }
    for (int i = 0; i < n; i++){
        cout << prices[i] << " ";
    }
    return 0;
}