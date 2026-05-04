#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n, m;
    cin >> n >> m;
    if (n - m <= n * 0.2)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    
    return 0;
}
