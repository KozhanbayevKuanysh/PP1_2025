#include <iostream>
#include <cmath>
using namespace std;

int findNthMiss(int arr[], int x){
    int i = 1;
    while(x != 0){
        if(arr[i++] == 0) x--;
    }
    if(i > 1000) return -1;
    return --i;
}

int main(){
    int n, x, a[1001] = {0};
    while(cin.peek() !=  '\n'){
        cin >> n;
        a[n]++;
    }
    cin >> x;
    cout << findNthMiss(a, x);
}