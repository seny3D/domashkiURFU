#include <iostream>

using namespace std;

int main() {

    int a;
    for (int a = 1; a <= 100; a++) {
        if ((a % 10 == 1) && (a != 11)) {
            cout << a << " " << "год" << endl;
        }
        else if (((a % 10 == 2) || (a % 10 == 3) || (a % 10 == 4)) && ((a != 12) && (a != 13) && (a != 14))) {
            cout << a << " " << "года" << endl;
        }
        else {
            cout << a << " " << "лет" << endl;
        }
    }

}