#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    long int n, m;
    
    cin >> n;
    
    long int a[n];
    
    for (long int i = 0;i < n; i++)
        cin >> a[i];
    
    cin >> m;
    
    long int b[m];
    
    for (long int i = 0;i < m; i++)
        cin >> b[i];
    
    long int c[n + m];
    
    for (long int i = 0;i < n;i++)
    {
        c[i] = a[i];
    }

    for (long int i = 0; i < m; i++)
    {
        c[i + n]=b[i];
    }
    
    long int t = n + m;
    
    sort(c,c+t);
    
    for (long int i = 0;i < t;i++)
        cout << c[i] << " ";
    
    return 0;
}