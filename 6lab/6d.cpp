#include <iostream>
using namespace std;

bool isIDthere(int a, int b){
    if (a == b)
        return true;
    return false;
}

int main(){
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int x;
    cin >> x;
    for (int i = 0; i < n; i++)
    {
        if (isIDthere(x,a[i])){
            cout << "Yes";
            return 0;
        }
    }
    cout << "No";
    return 0;
}