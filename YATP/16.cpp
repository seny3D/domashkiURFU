#include <iostream>

using namespace std;


int main() {

    int a[4] = {10,20,30,40};
    int b[4] = {1,4,8,12};
    int q;

    std::cin >> q;

    int lena = sizeof(a) / sizeof(a[0]);
    int lenb = sizeof(b) / sizeof(b[0]);

    int i = 0;
    int j = lenb-1;

    int mxi = 0;
    int mxj = 0;
    int bdf = abs(a[i]+b[j]-q);

    while (i < lena && j >= 0) {
        int suma = a[i] + b[j];
        int dif = abs(suma - q);

        if (dif < bdf) {
            bdf = dif;
            mxi = i;
            mxj = j;

        }

        if (suma == q) {
            break;
        }
        else if (suma < q) {
            i++;
        }
        else {
            j--;
        }
    }

    cout << mxi << " " << mxj << endl;
    cout << a[mxi] + b[mxj] << endl;



}