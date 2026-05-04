#include <iostream>
using namespace std;

int main(){
    long int n, m,k = 0;
    cin >> n >> m;
    long int a[n][m];
    for (long int i = 0; i < n; i++) {
        for (long int j = 0; j < m; j++) 
        {
            cin >> a[i][j];
        }
    }
    for (long int i = 0; i < n; i++) {
        for (long int j = 0; j < m; j++) 
        {
            if (a[i][j] < 0)
            {
                k++;
            }
        }
    }
    cout << k;
}
