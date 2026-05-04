#include <iostream>
using namespace std;

int main(){
    long int n, max1 = 0, max2 = 0;
    cin >> n;
    long int a[n][n];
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
            if (a[i][j] < max1 && max2 <= a[i][j])
            {
                max2 = a[i][j];
            }
            if (a[i][j] > max1)
            {
                max2 = max1;
                max1 = a[i][j];
            }
            
        }
        
    }
    cout << max2;
    return 0;
}