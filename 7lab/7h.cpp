#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> a;
    vector<int> b;
    for (int i = 0; i < n; i++)
    {
        int j;
        cin >> j;
        a.push_back(j);
        b.push_back(0);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (a.at(i) == a.at(j)) b.at(i)++;
        }
    }
    for (int i = 0; i < n; i++)
        if (b.at(i) == 1) cout << a.at(i);
    return 0;
}