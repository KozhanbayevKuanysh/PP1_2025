#include <iostream>
#include <map>
using namespace std;

int main(){
    int n;
    cin >> n;
    map<string, int> dorama_count;
    for (int i = 0; i < n; i++){
        string s;
        int a;
        cin >> s >> a;
        dorama_count[s] += a;
    }
    for(map<string, int>::iterator it = dorama_count.begin(); it != dorama_count.end(); it++){
        cout << it->first << " " << it->second << endl;
    }
    return 0;
}