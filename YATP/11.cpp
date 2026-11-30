#include <iostream>

using namespace std;

int main() {

    int a;
    std::cin >> a;

    if (a < 0) {
        cout << "-";
        return 0;
    }
    if (a % 10 == 0 && a != 0) {
        cout << "-";
        return 0;
    }
    int ra = 0;
    while (a > ra) {
        ra = ra * 10 + a % 10;
        a /= 10;
    }
    cout << (a == ra || a == ra / 10);

}