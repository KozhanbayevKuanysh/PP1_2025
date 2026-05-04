#include <iostream>
using namespace std;

int maxx(int a, int b, int x, int y){
    int k[4] = {a, b, x, y};
    int maxi = k[0];
    for (int i = 1; i < 4; i++)
    {
        if (maxi < k[i])
        {
            maxi = k[i];
        }
    }
    return maxi;
}
int main(){
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    cout << maxx(a, b, c, d);
}