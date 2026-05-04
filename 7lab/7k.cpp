#include <iostream>
#include <set>
using namespace std;

int main(){
    int n, rocks;
    cin >> n >> rocks;
    set<int> closedr;
    set<int> closedc;
    int ttl = n * n;
    for (int i = 0; i < rocks; i++) {
        int x, y;
        cin >> x >> y;
        closedr.insert(x);
        closedc.insert(y);
        int closed = closedr.size() * n + closedc.size() * n - closedr.size() * closedc.size();
        int opened = ttl - closed;
        cout << opened << " ";
    }
    return 0;
}