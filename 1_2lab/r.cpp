#include <iostream>
using namespace std;

int main(){
    int x, b, a, maxi;
    cin >> x >> b;
    int total = b;
    for (int i = 1; i < x; i++)
    {
        cin >> a;
        
        if (b > a)
        {
            maxi = b;
        }
        else
        {
            b = a;
            maxi = a;
        }
        total = total + a;
    }
    cout << total << " " << maxi;
    return 0;
}