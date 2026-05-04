#include <iostream>
using namespace std;

int main()
{
    int a;
    cin >> a;
    if (a % 2 == 1)
    {
        cout << 0;
    }
    else if (a % 512 == 0)
    {
        cout << 9;
    }
    else if (a % 256 == 0)
    {
        cout << 8;
    }
    else if (a % 128 == 0)
    {
        cout << 7;
    }
    else if (a % 64 == 0)
    {
        cout << 6;
    }
    else if (a % 32 == 0)
    {
        cout << 5;
    }
    else if (a % 16 == 0)
    {
        cout << 4;
    }
    else if (a % 8 == 0)
    {
        cout << 3;
    }
    else if (a % 4 == 0)
    {
        cout << 2;
    }
    else if (a % 2 == 0)
    {
        cout << 1;
    }
    return 0;
}
