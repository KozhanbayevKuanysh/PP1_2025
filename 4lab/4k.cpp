#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int a[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j < n * 2; j++)
        {
            
            if (j > n + i or j < n - i )
            {
                cout << ".";
            }
            
            else
            {
                cout << "*";
            }
            
        }
        cout << endl;
    }
    
    return 0;
}