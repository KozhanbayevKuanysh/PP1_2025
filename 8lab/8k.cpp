#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> numbers;
    for (int i = 0; i < n; i++){
        int num;
        cin >> num;
        numbers.push_back(num);
    }
    int ans = 0;
    for (int i = 0; i < n; i++){
        int curnum = numbers[i];
        for (int j = i - 1; j >= 0 and numbers[j] >= numbers[i]; j--){
            curnum += numbers[i];
        }
        for (int k = i + 1; k < n and numbers[k] >= numbers[i]; k++){
            curnum += numbers[i];
        }
        ans = max(ans, curnum);
    }
    cout << ans;
    return 0;
}