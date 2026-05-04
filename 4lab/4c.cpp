#include <iostream>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    int a[n][m];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            a[i][j] = 0;
        }
    }
    int k;
    cin >> k;
    int b[k][2];
    if (k != 0)
    {
        for (int i = 0; i < k; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                cin >> b[i][j];
            }
        }
        for (int i = 0; i < k; i++)
        {
            for (int j = 0; j < 1; j++)
            {
                a[b[i][j]][b[i][j + 1]] = 9;
            }
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (a[i][j] == 9)
                {
                    continue;
                }
                if(i == 0  && j == m - 1)
                    a[i][j] += (a[i + 1][j - 1] == 9) + (a[i + 1][j] == 9) + (a[i][j - 1] == 9);

                else if(i == 0 && j == 0)
                    a[i][j] += (a[i + 1][j] == 9) + (a[i][j + 1] == 9) + (a[i + 1][j + 1] == 9);
            
                else if(i == n - 1 && j == m - 1)
                    a[i][j] = (a[i - 1][j] == 9) + (a[i - 1][j - 1] == 9) + (a[i][j - 1] == 9);

                else if(i == n - 1 && j == 0)
                    a[i][j] += (a[i - 1][j] == 9) + (a[i - 1][j + 1] == 9) + (a[i][j + 1] == 9);
                
                else if(j == 0 && (i != 0 && i != n - 1))
                    a[i][j] += (a[i + 1][j] == 9) + (a[i + 1][j + 1] == 9) + (a[i][j + 1] == 9) + (a[i - 1][j] == 9) + (a[i - 1][j + 1] == 9);
                
                else if(i == 0 && (j !=0 || j != m - 1))
                    a[i][j] += (a[i][j - 1] == 9) + (a[i][j + 1] == 9) + (a[i + 1][j + 1] == 9) + (a[i + 1][j] == 9) + (a[i + 1][j - 1] == 9);
                
                else if(j == m - 1 && (i != 0 && i != n - 1))
                    a[i][j] += (a[i][j - 1] == 9) + (a[i + 1][j] == 9 ) + (a[i + 1][j - 1] == 9) + (a[i - 1][j] == 9) + (a[i - 1][ j -1] == 9);
                
                else if(i == n - 1 && (j != 0 && j != m - 1))
                    a[i][j] += (a[i][j - 1] == 9) + (a[i][j + 1] == 9) + (a[i - 1][j] == 9) + (a[i - 1][j + 1] == 9) + (a[i - 1][j - 1] == 9);
                
                else
                    a[i][j] += (a[i][j + 1] == 9) + ( a[i][j - 1] == 9) + (a[i - 1][j - 1] == 9) + (a[i - 1][j] == 9) + (a[i - 1][j + 1] == 9) + (a[i + 1][j - 1] == 9) + (a[i + 1][j] == 9) + (a[i + 1][j + 1] == 9);
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == 9)
            {
                cout << "*" << " ";
            }
            else if (a[i][j] == 0)
            {
                cout << "." << " ";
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