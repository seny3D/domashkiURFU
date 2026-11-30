// Определить номер четверти плоскости, в которой находится точка с координатами X и Y , причем XY != 0. Координаты вводить с клавиатуры.



#include <iostream>

using namespace std;

int main() {
    
    float x,y;
    std:cin >> x >> y;

    if (x > 0 && y > 0) {
        cout << 1;
    }
    else if (x > 0 && y < 0) {
        cout << 4;
    }
    else if (x < 0 && y > 0) {
        cout << 2;
    }
    else {
        cout << 3;
    }


}