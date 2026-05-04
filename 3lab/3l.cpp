#include <iostream>
using namespace std;

int main(){
    long int n, d, p = -1, l = -1;
    cin >> n >> d;
    long int a[n];
    for (long int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (long int i = 0; i < n; i++)
    {
        if (a[i] == d)
        {
            p = i;
        }
        if (a[i] > d)
        {
            l = i;
            break;
        }
        
    }
    if (p >= 0)
    {
        cout << p;
    }
    else if(l >= 0)
    {
        cout << l;
    }
    else
    {
        cout << n;
    }
    
    return 0;
}