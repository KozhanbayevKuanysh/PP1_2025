#include <iostream>
using namespace std;

int main(){
    int n, m, minn = 999,mini = 0;
    cin >> n >> m;
    int a[n][m];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        int total = 0;
        for (int j = 0; j < m; j++)
        {
            total = total + a[i][j];
        }
        if (total < minn)
        {
            minn = total;
            mini = i;
        }
    }
    cout << mini + 1;
    return 0;
}