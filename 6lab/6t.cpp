#include <iostream>
using namespace std;

int differ(int n, int avg){
    return abs(n - avg);
}
int main(){
    int n, k;
    cin >> n >> k;
    int a[n], suma = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        suma += a[i];
    }
    cout << differ(k, suma / n);
    return 0;
}