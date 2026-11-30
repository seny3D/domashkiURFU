#include <iostream>
#include <cmath>

using namespace std;

int main() {

    double dl, rzm;

    std::cin >> dl >> rzm;
    float res;

    if (dl <= rzm/2) {
        res = dl*dl * M_PI;
        cout << res;
        return 0;
    }

    else if (dl >= sqrt(2)*rzm / 2) {
        res = rzm*rzm;
        cout << res;
        return 0;
    }

    else if (rzm/2 < dl && dl < sqrt(2)*rzm/2) {

        /*
            Найти сторону квадрата пополам
            угол сектора который выходит за забор: cos(a/2) = d/dl
            площадь сектора: 1/2 * dl^2 * (ugol - sin(ugol))
            площадь: Sкруга - 4Sсектора
        */
        
        double d = rzm / 2.0;
     
        float ugol = 2.0 * acos(d / dl);
        float sq = 0.5 * dl * dl * (ugol - sin(ugol));

        res = (dl * dl * M_PI) - (4.0 * sq);

        cout << res;
        return 0;

    }
}