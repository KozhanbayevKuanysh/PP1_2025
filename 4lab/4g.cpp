#include <iostream>
using namespace std;

int main() {
    int n, m, u = 10000;
    cin >> n >> m;
    if (n >= 9 or m >= 9 or n < 0 or m < 0)
    {
        cout << "Impossible";
        return 0;
    }
    
    string a[9][9];
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            
            if (i == n && j == m)
            {
                a[i][j] = "1";
            }
            else if (i == n or j == m)
            {
                a[i][j] = "2";
            }
            else if (i - j == n - m)
            {
                a[i][j] = "2";
            }
            else if(i + j == n + m)
            {
                a[i][j] = "2";
            }
            else if (i != n && j != m)
            {
                a[i][j] = "*";
            }
            
        }
        
    }
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    
    return 0;
}