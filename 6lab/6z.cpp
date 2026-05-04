#include <iostream>
using namespace std;

string strToBool(string str){
    if (str[0] == '1' and str.size() == 1)
    {
        return "true";
    }
    else if (str[0] == '0' and str.size() == 1)
    {
        return "false";
    }
    else
    {
        return str;
    }
    
}

int main(){
    string n;
    cin >> n;
    cout << strToBool(n);
}