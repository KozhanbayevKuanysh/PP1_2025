#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    long long n, l, r;
    cin >> n >> l >> r;
    long long a[n];
    for (long int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    l--;
    r--;
    reverse(a + l, a + r + 1);
    for (long int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    
    
    
    return 0;
}