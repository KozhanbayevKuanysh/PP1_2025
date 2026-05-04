#include <iostream>
using namespace std;

int main(){
    int n, summ = 0;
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
        for (int j = 0; j < n; j++)
        {
            if (i + j == n - 1)
            {
                summ = summ + a[i][j];
            }
            
        }
    }
    cout << summ;
    return 0;
}