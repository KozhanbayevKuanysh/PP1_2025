#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n, k = 0;
    cin >> n;
    vector<int> a;
    for (int i = 0; i < n; i++)
    {
        int j;
        cin >> j;
        a.push_back(j);
    }
    sort(a.begin(),a.end());
    for (int i = 0; i < n; i++)
    {
        if (a[i] != i)
        {
            k = i;
            break;
        }
        else k++;
    }
    cout << k;
    return 0;
}