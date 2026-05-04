#include <iostream>
#include <cmath>
using namespace std;

int main(){
    long int n;
    cin >> n;
    for (long int i = 0; i < sqrt(n) + 1; i++)
    {
        if (pow(2,i) <= n)
        {
            cout << pow(2,i) << " ";
        }
        else
        {
            break;
        }
        
    }
    
    return 0;
}