#include <iostream>
using namespace std;

int main(){
    long int n, maxx = -9999999, maxi = 1, maxj = 1;
    cin >> n;
    long int a[n][n];
    for (long int i = 1; i <= n; i++)
    {
        for (long int j = 1; j <= n; j++)
        {
            cin >> a[i][j];
            if (a[i][j] > maxx)
                {
                    maxx = a[i][j];
                    maxi = i;
                    maxj = j;
                }
        }
    }
    
    cout << maxi << " " << maxj;
    return 0;
}