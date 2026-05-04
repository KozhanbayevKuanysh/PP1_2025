#include <iostream>
using namespace std;

int main(){
    long int n, m, summ = 0;
    cin >> n >> m;
    long int a[n][m];
    for (long int i = 0; i < n; i++)
    {
        for (long int j = 0; j < m; j++)
        {
            cin >> a[i][j];
        }
    }
    cout << "coordinates of min elements: " << endl;
    for (long int j = 0; j < m; j++)
    {
        long int minn = a[0][j], mini = 0;
        for (long int i = 1; i < n; i++)
        {
            if (a[i][j] < minn)
            {
                minn = a[i][j];
                mini = i;
            }
        }
        cout << mini + 1 << ";" << j + 1 << endl;
        summ = summ + minn;
    }
    cout << endl << "Their sum: " << endl;
    cout << summ;
    return 0;
}