#include <iostream>
using namespace std;

int main(){
    int n, maxx = -9999, maxi = 0, maxj = 0;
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
            if (i == j && a[i][j] > maxx)
            {
                maxx = a[i][j];
                maxi = i;
                maxj = j;
            }
        }
    }
    cout << "Maximum element is: " << maxx << " with coordinates: " << maxi + 1 << ";" << maxj + 1;
    return 0;
}