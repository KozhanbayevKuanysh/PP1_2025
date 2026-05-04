#include <iostream>
#include <map>
#include <vector>
#include <iomanip>
using namespace std;

int main(){
    int n;
    cin >> n;
    map<string, double> nameGPA;
    map<string, double> namecount;
    for (int i = 0; i < n; i++){
        string name;
        float GPA;
        cin >> name >> GPA;
        nameGPA[name] += GPA;
        namecount[name]++;
    }
    for (map<string, double>::iterator it = nameGPA.begin(); it != nameGPA.end(); it++){
        double overall;
        for (map<string, double>::iterator jt = namecount.begin(); jt != namecount.end(); jt++){
            if (it->first == jt->first) overall = it->second / jt->second;
        }
        cout << it->first << ": " << fixed << setprecision(3) << overall << endl;
    }
    return 0;
}