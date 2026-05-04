#include <iostream>
using namespace std;

int main(){
    long int n;
    cin >> n;
    long int a[n][n];
    for (long int i = 0; i < n; i++)
    {
        for (long int j = 0; j < n; j++)
        {
            if (i == 0)
            {
                cout << 1 << " ";
                continue;
            }
            if (i % 2 == 0)
            {
                cout << (i + 1) + i << " ";
            }
            else
            {
                cout << i + i + 1<< " ";
            }
        }    
        cout << endl;
    }
    return 0;
}