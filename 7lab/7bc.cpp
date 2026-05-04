#include <iostream>
#include <vector>
using namespace std;

int main(){
    int j;
    vector<int> a;
    while(cin >> j){
        if (j == 0) break;        
        a.push_back(j);
    }

    for (int i = 0; i < a.size() / 2 + 1; i++)
    {
        if (a.size() % 2 == 0) 
        {
            if (i == a.size() / 2) break;
            else cout << a[i] + a[a.size() - i - 1] << " ";
        } else
        {
            if (i == a.size() / 2) cout << a[i];
            else cout << a[i] + a[a.size() - i - 1] << " ";
        }
    }
    
    return 0;
}