#include <iostream>
using namespace std;

char upperr(char a){
    if(a > 96 && a < 123) return char(a - 32);
    return a;
}
int main(){
    char a;
    cin >> a;
    cout << upperr(a);
    return 0;
}