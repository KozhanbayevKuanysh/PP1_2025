#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    long long n;
    cin >> n;
    long long a[n];
    for (long int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a,a+n);
    for (long int i = n - 1; i >= 0; i--)
    {
        cout << a[i] << " ";
    }
    
    return 0;
}