#include <iostream>
#include <cmath>
using namespace std;

int main(){
    long int n;
    cin >> n;
    long int a[n];
    for (long int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    long int l;
    cin >> l;
    if (l > 0)
    {
        for (long int i = n - l; i < n; i++)
        {
            if (i >= n - l)
            {
                cout << a[i] << " ";
            }
        }
        for (long int i = 0; i < n; i++)
        {
            if (i < n - l)
            {
                cout << a[i] << " ";
            }
        }
    }
    else if (l < 0)
    {
        for (long int i = abs(l); i < n; i++)
        {
            cout << a[i] << " ";
        }
        
        for (long int i = 0; i < n; i++)
        {
            if (i < abs(l))
            {
                cout << a[i] << " ";
            }
            
        }
        
    }
    else
    {
        for (long int i = 0; i < n; i++)
        {
            cout << a[i] << " ";
        }
        
    }
    
    
    
    return 0;
}