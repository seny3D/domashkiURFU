#include <iostream>

using namespace std;

std::string toP(long long n, int p) {
    const std::string letters = "0123456789ABCDEF";
    if (n < p) {
        return string(1, letters[n]);
    }
    cout << letters[n%p] << endl;
    return toP(n/p, p) + letters[n % p];
}


int main() {
    long long n;
    int p;
    std::cin >> n;
    std::cin >> p;
    cout << toP(n,p) << endl;
}