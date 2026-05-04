#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

bool isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return false;
    }
    return true;
}

int main() {
    int n;
    cin >> n;
    vector<int> primes;
    vector<int> superprimes;
    for (int i = 2; primes.size() < 1000; i++) {
        if (isPrime(i)) primes.push_back(i);
    }
    for (int i = 0; i < primes.size(); i++) {
        if (isPrime(i + 1)) superprimes.push_back(primes[i]);
    }
    cout << superprimes[n - 1] << endl;
    return 0;
}