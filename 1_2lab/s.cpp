#include <iostream>
using namespace std;

int main()
{
    int N, stat;
    cin >> N;
    for (int i = 0; N >= 0; i++)
    {
        if (i % 2 == 0)
        {
            N = N - 4;
        }
        else if (i == 7)
        {
            continue;
        }
        else
        {
            N = N + 3;
        }
        stat = stat + 1;
    }
    
    cout << stat - 1;
    return 0;
}
