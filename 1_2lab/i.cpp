#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int a;
    cin >> a;
    if (a / 1000 == a % 10 && (a / 10) % 10 == (a / 100) % 10)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    cout << " " << a/1000 << " " << (a / 100) % 10 << " " << (a / 10) % 10 << " " << a % 10;
    return 0;
}
