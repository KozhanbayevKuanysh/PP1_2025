#include <iostream>
using namespace std;

bool isUsual(int num){
        int a = num;
        while (a > 1)
        {
            if (a % 2 != 0)
            {
                break;
            }
            a /= 2;
        }
        while (a > 1)
        {
            if (a % 3 != 0)
            {
                break;
            }
            a /= 3;
        }
        while (a > 1)
        {
            if (a % 5 != 0)
            {
                break;
            }
            a /= 5;
        }
        if (a != 1)
        {
            return false;
        }
        return true;

}
int main(){
    int n;
    cin >> n;
    if (isUsual(n)) cout << "Yes";
    else cout << "No";
    return 0;
}