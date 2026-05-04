#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main(){
    int bugs;
    cin >> bugs;
    map<string, int> bug_ability_count;
    for (int i = 0; i < bugs; i++){
        string bug, ability;
        cin >> bug >> ability;
        bug_ability_count[ability]++;
    }
    int hunters;
    cin >> hunters;
    map<string, int> ability_count;
    for (int i = 0; i < hunters; i++){
        string name, ability;
        int countof;
        cin >> name >> ability >> countof;
        ability_count[ability] += countof;
    }
    for (map<string, int>::iterator it = bug_ability_count.begin(); it != bug_ability_count.end(); it++){
        for (map<string, int>::iterator jt = ability_count.begin(); jt != ability_count.end(); jt++){
            if (it->first == jt->first and it->second > 0){
                if (jt->second - it->second > 0) bugs -= it->second;
                else bugs -= jt->second;
            }
        }
    }
    cout << "Bugs left: " << bugs;
    
    return 0;
}