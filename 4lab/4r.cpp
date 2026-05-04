#include <iostream>
#include <cmath>
using namespace std;

int main(){
    long int n, m;
    cin >> n >> m;
    long int a[n][m];
    for (long int i = 0; i < n; i++)
    {
        for (long int j = 0; j < m; j++)
        {
            cin >> a[i][j];
        }
    }
    for (long int i = 0; i < n; i++)
    {
        for (long int j = 0; j < m; j++)
        {
            long double p = sqrt(a[i][j]);
            if (a[i][j] == p * p)
            {
                cout << sqrt(a[i][j]) << " ";
            }
            else
            {
                cout << a[i][j] << " ";
            }
            
        }
        cout << endl;
    }
    return 0;
}