#include <iostream>
using namespace std;

int main(){
    int summd = 0, summe = 0 ;
    string n;
    cin >> n;
    for (int i = 0; i < n.size(); i++)
    {
        if (i % 2 == 0)
        {
            summe += n[i];
        }
        else
            summd += n[i];
        
    }
    if (summe == summd)
    {
        cout << "YES";
    }
    else
        cout << "NO";
    
    return 0;
}