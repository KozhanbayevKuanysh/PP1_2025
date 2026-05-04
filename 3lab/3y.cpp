#include <iostream>
using namespace std;

int main(){
    long int n, k = 0;
    cin >> n;
    long int a[n];
    for (long int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for (long int i = 0; i < n; i++)
    {
        while(a[i]){
            if (a[i] % 10 == 0)
            {
                k++;
            }
            a[i] /= 10;
        }
        
    }
    cout << k;
    return 0;
}