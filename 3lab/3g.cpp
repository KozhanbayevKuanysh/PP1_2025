#include <iostream>
using namespace std;

int main() {
    long long n,summ=0;
    cin >> n;
    int a[n];
    for (long int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (long int i = 0; i < n; i++)
    {
        summ = summ + a[i];
    }
    cout << summ;
    return 0;
}