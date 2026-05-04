#include <iostream>
#include <algorithm>
using namespace std;

long int equals(long int a[],long int b[],long int n){
    sort(a, a + n);
    sort(b, b + n);
    long int i = 0, j = 0, k = 0;
    while (i < n && j < n) {
        if (a[i] == b[j]) {
            k++;
            i++;
            j++;
        } else if (a[i] < b[j]) i++;
        else j++;
    }
    return k;
}
int main(){
    long int n;
    cin >> n;
    long int a[n], b[n], k = 0;
    for (long int i = 0; i < n; i++) cin >> a[i];
    for (long int i = 0; i < n; i++) cin >> b[i];
    cout << equals(a, b, n);
    return 0;
}