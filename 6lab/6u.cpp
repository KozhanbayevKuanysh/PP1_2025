#include <iostream>
using namespace std;

long int gcd(long int a, long int b){
    while(b != 0){
        long int c = a % b;
        a = b;
        b = c;
    }
    if (b > 0) return b;
    return a;
}
int main(){
    long int n;
    cin >> n;
    long int a[n], x = 0;
    for (long int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (long int i = 0; i < n - 1; i++)
    {    
        for (long int j = i + 1; j < n; j++)
        {
            if (gcd(a[i],a[j]) > x)
            {
                x = gcd(a[i],a[j]);
            }
        }
    }
    cout << x;
    }