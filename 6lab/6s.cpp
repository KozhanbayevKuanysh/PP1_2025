#include <iostream>
using namespace std;

string a[10] = {"ZER", "ONE","TWO", "THR", "FOU", "FIV", "SIX", "SEV", "EIG", "NIN"};

int sum(int a, int b){
    return a + b;
}
int subs(int a, int b){
    return a - b;
}
int mult(int a, int b){
    return a * b;
}

int main(){
    string s;
    cin >> s;
    int k;
    char o;
    int mul = 0, summ = 0, sub = 0;
    int n1 = 0, n2 = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '+'){    
            k = s.find('+');
            o = '+';
            break;
        }else if (s[i] == '-'){
            k = s.find('-');
            o = '-';
            break;
        }else if (s[i] == '*'){
            k = s.find('*');
            o = '*';
            break;
        }
    }
    string s1 = s.substr(0, k);
    string s2 = s.substr(k + 1);
    for (int i = 0; i < s1.size(); i += 3)
    {
        string p = s1.substr(i, 3);
        for (int j = 0; j < 10; j++)
        {
            if (p == a[j])
            {
                n1 = n1 * 10 + j;
            }
        }
    }
    for (int i = 0; i < s2.size(); i += 3)
    {
        string p = s2.substr(i, 3);
        for (int j = 0; j < 10; j++)
        {
            if (p == a[j])
            {
                n2 = n2 * 10 + j;
            }
        }
    }
    if (o == '+') 
        summ = sum(n1, n2);
    else if (o == '-') 
        sub = subs(n1, n2);
    else if (o == '*') 
        mul = mult(n1, n2);
    
    string q;   
    if (o == '+')
    {
        if (summ == 0)
        q = "ZER";
        while (summ > 0) {
            int i = summ % 10;
            q = a[i] + q; 
            summ /= 10;
        }
        cout << q;
        return 0;
    }
    else if (o == '-')
    {
        if (sub == 0)
        q = "ZER";
        
        while (sub > 0)
        {
            int i = sub % 10;
            q = a[i] + q;
            sub /= 10;
        }
        cout << q;
    }
    else
    {
        if (mul == 0)
        q = "ZER";
        
        while (mul != 0)
        {
            int i = mul % 10;
            q = a[i] + q;
            mul /= 10;
        }
        cout << q;
    }
    return 0;
}