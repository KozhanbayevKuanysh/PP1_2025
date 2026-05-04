#include <iostream>
using namespace std;

long int sumofdig(string a){
    long int sum = 0;
    for (int i = 0; i < a.size(); i++)
    {
        sum += a[i] - '0';
    }
    return sum;
}

int main(){
    string n;
    cin >> n;
    if (sumofdig(n) % (n[n.size() - 1] - '0') == 0)
        cout << "Yes";
    else
        cout << "No";
}