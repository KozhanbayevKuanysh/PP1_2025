#include <iostream>
#include <vector>
#include <string>
using namespace std;

string toBinary(long long number) {
    string binary = "";
    while (number != 0) {
        binary = ((number % 2 == 0) ? '0' : '1') + binary;
        number /= 2;
    }
    return binary;
}

int main(){
    long long n;
    cin >> n;
    vector<string> Goods;
    for (int i = 0; i < n; i++){
        long long number;
        cin >> number;
        string binarynum = toBinary(number);
        for (int j = 0; !binarynum.empty() and j < binarynum.length() - 1;){
            if (binarynum[j] == '1' and binarynum[j + 1] == '0'){
                binarynum.erase(j, 2);
                j = 0;
            }
            else j++;
            }
        if (binarynum.empty()) Goods.push_back("YES");
        else Goods.push_back("NO");
    }
    for (int i = 0; i < Goods.size(); i++){
        cout << Goods.at(i) << endl;
    }
    
    return 0;
}