#include <iostream>
#include <map>
#include <set>
using namespace std;

int main(){
    int n;
    cin >> n;
    long long sum = 0;
    set<long long> numbers;
    map<long long, long long> sums;
    for (int i = 0; i < n; i++){
        long long a;
        cin >> a;
        if (numbers.find(a) != numbers.end()){
            sums[a]++;
        }
        numbers.insert(a);
    }
    for (map<long long, long long>::iterator it = sums.begin(); it != sums.end(); it++){
        if (it->second >= 1) sum++;
    }
    cout << sum;
    return 0;
}