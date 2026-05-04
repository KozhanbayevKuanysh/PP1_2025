#include <iostream>
using namespace std;

int main(){ // ПОЧТИ ПОЛИНДРОМ ТИПА abb <- тут не хватает а и значит выводится YES
    string s;
    cin >> s;
    bool ok = false; 
    int l = 0, r = s.size() - 1;
    while(l < r){
        if(s[l] == s[r]){
            l++;
            r--;
        }
        else
        {
            int l1 = l + 1, r1 = r;
            bool ok1 = true;
            while (l1 < r1)
            {
                if (s[l1] != s[r1])
                {
                    ok1 = false;
                    break;
                }
                l1++;
                r1--;
            }
            int l2 = l, r2 = r - 1;
            bool ok2 = true;
            while (l2 < r2)
            {
                if (s[l2] != s[r2])
                {
                    ok2 = false;
                    break;
                }
                l2++;
                r2--;
            }
            if (ok1 or ok2)
            {
                ok = true;
            }
            break;
        }
    }
    if (ok)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}