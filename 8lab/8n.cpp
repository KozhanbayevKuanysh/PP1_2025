#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main(){
    int n, cnt = 0;
    cin >> n;
    set<int> numbers;
    vector<int> nums;
    for (int i = 0; i < n; i++){
        int num;
        cin >> num;
        nums.push_back(num);
        numbers.insert(num);
    }
    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            int sum = nums[i] xor nums[j];
            if (numbers.find(sum) != numbers.end()) cnt++;
        }
    }
    cout << cnt;
    return 0;
}