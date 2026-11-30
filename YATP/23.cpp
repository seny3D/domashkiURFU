#include <iostream>

using namespace std;

int main() {

    int dlina;
    std::cin >> dlina;
    int a[dlina+1] = {0};
    int colvo;
    std::cin >> colvo;

    for (int q = 0; q < colvo; q++) {

        int l,r,x;
        std::cin >> l >> r >> x;


        a[l] += x;
        if (r + 1 < (dlina+1)) {
            a[r+1] -= x;
        }

    }
    int suma = 0;
    for (int i = 0; i <= (dlina); i++) {
        suma += a[i];
        a[i] = suma;
        cout << a[i] << " ";
    }
    return 0;

}