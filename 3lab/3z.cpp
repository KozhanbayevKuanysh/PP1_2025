#include <iostream>
#include <numeric>
using namespace std;

int main(){
    long int n;
    cin >> n;
    long int w = 0;
    long int a[n];
    for (long int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for (long int i = 0; i < n - 1; i++)
    {    
        for (long int j = i + 1; j < n; j++)
        {
            if (gcd(a[i],a[j]) > w)
            {
                w = gcd(a[i],a[j]);
            }
        }
    }
    cout << w;
    }