#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    int a[n][m], b[n * m], maxi = n * m - 1, mini = 0, h = 0;
    for (int i = 0; i < n * m; i++){
        cin >> b[i];
    }
    sort(b, b + n * m);
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (h % 2 == 0){
                a[i][j] = b[maxi];
                maxi--;
            }
             else
             {
                 a[i][j] = b[mini];
                 mini++;
              }
              h++;
        }
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            cout << a[i][j] << " ";
        }
    cout << endl;
    }
    return 0;
}