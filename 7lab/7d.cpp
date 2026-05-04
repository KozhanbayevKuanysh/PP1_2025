#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, k, summ = 0;
    cin >> n >> k;
    vector<int> a;
    for (int i = 0; i < n; i++)
    {
        int j;
        cin >> j;
        a.push_back(j);
        summ += a.at(i);
    }
    cout << abs(summ / n - k);
    return 0;
}