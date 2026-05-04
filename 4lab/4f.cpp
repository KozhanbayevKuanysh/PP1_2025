#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int a[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        int maxj = -99999;
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] > maxj)
            {
                maxj = a[i][j];
            }
            if (j == n - 1)
                for (int i = 0; i < n; i++)
                {
                    cout << maxj << " ";
                }
                
        }
        cout << endl;
    }
    return 0;
}