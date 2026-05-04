#include <iostream>
using namespace std;

int main() {
    long int n,maxx = -326500, maxi = 0;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    
    for (int i = 0; i < n; i++)
    {
        if (a[i] > maxx)
        {
            maxx = a[i];
            maxi = i;
        }
        
    }
    cout << maxi + 1;
    return 0;
}