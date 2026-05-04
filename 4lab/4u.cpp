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
            if (i == j or i + j == n - 1 or i == 0 or j == 0 or i == n - 1 or j == n - 1)
            {
                cout << " "  << "*" << " ";
            }
            else
            {
                cout << " " << a[i][j] << " ";
                summ += a[i][j];
            }
            
        }
        cout << endl;
    }
    cout << summ;
    return 0;
}