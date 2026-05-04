#include <iostream>
#include <deque>
using namespace std;

int main() {
    int n;
    cin >> n;
    while(n > 0) {
        deque<int> numbers;
        int num;
        cin >> num;
        while(num > 0) {
            numbers.push_front(num);
            for(int i = 0; i < num % numbers.size(); ++i) {
                numbers.push_front(numbers.back()); 
                numbers.pop_back();
            }
            --num;
        }
        for(int i = 0; i < numbers.size(); ++i) {
            cout << numbers[i] << ' ';
        }
        cout << endl;
        --n;
    }
    return 0;
}