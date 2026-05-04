#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> a;
    for (int i = 0; i < n; i++)
    {
        int j;
        cin >> j;
        a.push_back(j);
    }
    for (int i = 0; i < n; i++)
    {
        int k = 0;
        for (int j = 0; j < i + 1; j++)
        {
            if (a.at(i) == a.at(j))
            {
                k++;
            }
        }
        if (k == 1) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    
    return 0;
}