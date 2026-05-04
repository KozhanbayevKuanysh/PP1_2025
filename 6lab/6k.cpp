#include <iostream>
using namespace std;

int sumofdig(string n){
    int sum = 0;
    for (int i = 0; i < n.size(); i++)
    {
        sum += (n[i] - '0');
    }
    return sum;
}
int main(){
    string n;
    cin >> n;
    cout << sumofdig(n);
    return 0;
}