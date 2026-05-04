#include <iostream>
#include <map>
using namespace std;

int main(){
    int n;
    cin >> n;
    map<int, int> a;
    for (int i = 0; i < n; i++)
    {
        int o, p;
        cin >> o >> p;
        int sum = o + p;
        cout << a[sum] << endl;
        a[sum]++;
    }
    return 0;
}