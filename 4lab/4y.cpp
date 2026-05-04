#include <iostream>
using namespace std;

int main() {
    long int n, y = 1;
    cin >> n;
    long int a[n][n], top = 0, bot = n - 1, left = 0, right = n - 1;
    while (top <= bot && left <= right) {
        for (long int i = left; i <= right; i++) {
            a[top][i] = y++;
        }
        top++;
        for (int i = top; i <= bot; i++) {
            a[i][right] = y++;
        }
        right--;
        if (top <= bot) {
            for (int i = right; i >= left; i--) {
                a[bot][i] = y++;
            }
            bot--;
        }
        if (left <= right) {
            for (int i = bot; i >= top; i--) {
                a[i][left] = y++;
            }
            left++;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}

