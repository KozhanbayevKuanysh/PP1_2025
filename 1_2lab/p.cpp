#include <iostream>
#include <string>
using namespace std;

int main() {
    int x,a;
    cin >> x;
    int maxi=x%10,mini=x%10;
    while(x)
    {
        a=x%10;
        x/=10;
        //maxi = max(maxi,a);
        //mini = min(mini,a);
        if (maxi < a)
        {
            maxi = a;
        }
        if (mini >a)
        {
            mini = a;
        }
        
    }
    cout << maxi << endl;
    cout << mini;
    return 0;
}