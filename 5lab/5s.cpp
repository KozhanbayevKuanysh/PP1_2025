#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    char s[] = "@gmail.com"; // For check to @gmail.com
    string t[n]; // n words
    for (int i = 0; i < n; i++)
    {
        cin >> t[i];
    }
    for (int i = 0; i < n; i++)
    {
        string a; // to check what after @
        int n2 = -1; // to check if there is @ in word
        for (int j = 0; j < t[i].size(); j++)
        {
            if (t[i][j] == '@')
            {
                n2 = j;
                break;
            }
            
        }
        if (n2 != -1)
        {
            a = t[i].substr(n2); // after @
            if (a == s) //checking
            {
                for (int k = 0; k < n2; k++)
                {
                    cout << t[i][k];
                }
                cout << endl;
            }
            
        }
        
    }
    
    return 0;
}