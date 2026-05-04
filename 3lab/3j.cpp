#include <iostream>
using namespace std;

int main() {
    long int n , l, r, summ = 0;
    cin >> n >> l >> r;
    long int a[n];
    for (long int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (long int i = 0; i < n; i++)
    {
        if (l <= i+1 && i+1 <= r)
        {
            summ = summ + a[i];
        }
        
    }
    cout << summ;
    return 0;
}