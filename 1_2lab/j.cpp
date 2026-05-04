#include <iostream>
#include <cmath>
using namespace std;
main()
{
    int a;
    cin >> a;
    double x = log2(a);
    if (floor(x)==x)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    
    return 0;
} 
