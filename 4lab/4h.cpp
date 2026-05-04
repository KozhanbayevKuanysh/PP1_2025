#include <iostream>
using namespace std;

int main(){
    int m, n, maxi = 0;
    cin >> m >> n;
    int a[m][n],l[m];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < m; i++)
    {
        int total = 0;
        for (int j = 0; j < n; j++)
        {
            total += a[i][j];
        }
        if (total > maxi)
        {
            maxi = total;
        }
        l[i] = total;
    }
    cout << maxi;
    
    return 0;
}