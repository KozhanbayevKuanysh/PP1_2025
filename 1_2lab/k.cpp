#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double n, k;
    cin >> n >> k;
    if (n>=k)
    {
        cout << round((2 * n) / k);
    }
    else
    {
        cout << k/n;
    }
    
    return 0;
}
