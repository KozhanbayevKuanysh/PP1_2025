#include <iostream>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    int numofs;
    float ttl = 0;
    cin >> numofs;
    unordered_map<string, float> scores;
    for(int i = 0; i < numofs; i++){
        string name;
        float score;
        cin >> name >> score;
        ttl += score;
        if(scores.count(name))
            scores[name] += score;
        else
            scores.insert({name, score});
    }
    vector<pair<float, string>> percentages;
    for(const auto&[name, score] : scores){
        pair<float, string> s;
        s.first = score;
        s.second = name;
        percentages.push_back(s);
    }
    sort(percentages.begin(), percentages.end());
    for(int i = percentages.size() - 1; i >= 0; i--){
        cout << percentages[i].second << " " << (percentages[i].first * 100 /ttl) << "%" << endl;
    }
}