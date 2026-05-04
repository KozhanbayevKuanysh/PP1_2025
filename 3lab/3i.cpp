#include <iostream>
using namespace std;

int main() {
    long long n, maxx=-9999999, minn=9999999;
    cin >> n;
    long long a[n];
    for (long long i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (long long i = 0; i < n; i++)
    {
        if (a[i]>maxx)
        {
            maxx=a[i];
        }
        if (a[i]<minn)
        {
            minn=a[i];
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i] == maxx)
        {
            a[i]=minn;
        }
        
    }
    
    for (long long i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    
    return 0;
}