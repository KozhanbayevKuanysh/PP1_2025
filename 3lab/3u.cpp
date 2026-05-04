#include <iostream>
#include <algorithm>
using namespace std;

int e[1001];
int num[1001];
int main(){
    long int n,k , maxx = 0;
    cin >> n;
    long int a[n];
    for (long int i = 0; i < n; i++)
    {
        cin >> a[i];
        e[a[i]]++;
    }
    for (long int i = 0; i < 1001; i++)
    {
        if (e[i] > maxx)
        {
            maxx = e[i];
        }
        
    }
    for (long int i = 0; i < 1001; i++)
    {
        if (e[i] == maxx)
        {
            num[k] = i;
            k++;
        }
        
    }
    
    sort(num,num+k);
    for (long int i = k - 1; i >= 0; i--)
    {
        cout << num[i] << " ";
    }
    
    return 0;
}