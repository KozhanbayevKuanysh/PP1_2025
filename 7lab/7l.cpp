#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n, counts = 0;
    cin >> n;
    vector<string> passwords;
    for (int i = 0; i < n; i++){
        bool k = false;
        string s;
        cin >> s;
        for (int j = 0; j < passwords.size(); j++){
            if (s == passwords.at(j))
            {
                k = true;
                break;
            }
        }
        if (k) continue;
        passwords.push_back(s);
    }
    vector<string> strongs;
    for (int i = 0; i < passwords.size(); i++){
        int checker = 3;
        for (int j = 0; j < passwords.at(i).size(); j++){
            if (islower(passwords[i][j])){
                checker--;
                break;
            }
        }
        for (int j = 0; j < passwords.at(i).size(); j++){
            if (isupper(passwords[i][j])){
                checker--;
                break;
            }
        }
        for (int j = 0; j < passwords.at(i).size(); j++){
            if (isdigit(passwords[i][j]))
            {
                checker--;
                break;
            }
        }
        if (checker == 0){
            strongs.push_back(passwords.at(i)); 
            counts++;
        }
    }
    sort(strongs.begin(), strongs.end());
    cout << counts << endl;
    for (int i = 0; i < strongs.size(); i++){
        cout << strongs.at(i) << endl;
    }
    
    return 0;
}