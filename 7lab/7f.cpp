#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, q;
    cin >> n;
    vector<int> h(n);
    for (int i = 0; i < n; i++)
    {
        cin >> h[i];
    }
    cin >> q;
    for (int i = 0; i < q; i++)
    {
        int l, r, count = 0, max = 0;
        cin >> l >> r;
        for (int i = l; i <= r; i++){
            if (h[i] > max){
                count++;
                max = h[i];
            }
        }
        cout << count << endl;
    }
    
    return 0;
}