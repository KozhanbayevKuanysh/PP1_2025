#include <iostream>
using namespace std;

int main(){
    long int n;
    bool u = false;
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
        bool itperf = true;
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] != a[j][i])
            {
                itperf = false;
                break;
            }
            
        }
        u = itperf;
    }
    if(u)
        cout << "Perfect.";
    else
    {
        cout << "Not perfect."; 
    }
    
    return 0;
}