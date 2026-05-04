#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main(){
    int n, count = 0;
    cin >> n;
    vector<string> phonenumbers;
    map<string, int> counts;
    for (int i = 0; i < n; i++){
        string pnumber;
        cin >> pnumber;
        phonenumbers.push_back(pnumber);
        counts[pnumber]++;
    }
    for (map<string, int>::iterator it = counts.begin(); it != counts.end(); it++){
        if (it->second == 3) count++;
    }
    cout << count;
    return 0;
}