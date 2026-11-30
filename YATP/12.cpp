#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a;
    std::cin >> a;
    int tmp1 = a;
    int tmp2 = a;
    int suma = 0;
    int leng = 0;

    while (tmp1 > 0) {
        leng++;
        tmp1 /= 10;
    }
    while (tmp2 > 0) {
        int dig = tmp2 % 10;
        suma += std::pow(dig,leng);

        tmp2 /= 10;

    }
    if (a == suma) {
        cout << "da";
    }
    else {
        cout << "net";
    }

    return 0;

}