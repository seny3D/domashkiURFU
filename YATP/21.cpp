// Дан массив, нужно сделать его пред-обработку. Тоесть он нам задан, надо его обработать так, чтобы потом научиться быстро находить сумму чисел на отрезке этого массива от L до R

#include <iostream>

using namespace std;

int main() {

    int arr[10] = {0,1,2,3,4,5,6,7,8,9};
    long long pfx[11];


    pfx[0] = 0;
    // pfx[1] = pfx[0] + arr[1];

    for (int i = 1; i <= 10; i++) {
        pfx[i] = pfx[i-1] + arr[i-1];
    }

    int L, R;
    std::cin >> L >> R;
    int res = pfx[R+1] - pfx[L];

    cout << res;

}