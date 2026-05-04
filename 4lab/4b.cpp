#include <iostream>
using namespace std;

int u[101][101];

int main(){
    int w, h, n, k = 0;
    cin >> w >> h >> n;
    for (int i = 0; i < n; i++)
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        for (int j = x1; j < x2; j++)
        {
            for (int k = y1; k < y2; k++)
            {
                u[j][k] = 1;
            }
        }
    }
    for (int i = 0; i < h; i++)
    {
        for (int j = 0; j < w; j++)
        {
            if (u[i][j] == 0)
                k++;
        }
    }
    cout << k;
    return 0;
}