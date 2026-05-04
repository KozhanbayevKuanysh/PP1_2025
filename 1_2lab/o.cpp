#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int a, k=0;//ODD OR EVEN
    cin >> a;
    if(a == 2){
        cout << "Yes";
        return 0;
    }
    for (int i = 1; i <= (a / 2) + 1; i++){
        if (a%i==0)
        {
            k++;
        }
        
    }
    if (k>1)
    {
        cout << "No";
    }
    else
    {
        cout << "Yes";
    }
    
    return 0;
}
