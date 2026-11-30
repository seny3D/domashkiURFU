#include <iostream>

using namespace std;

int main() {

    int x1,x2,y1,y2;

    std::cin >> x1 >> x2 >> y1 >> y2;

    int dx = std::abs(x1 - x2);
    int dy = std::abs(y1 - y2);

    bool isrook = (dx == 0 || dy == 0);
    bool ispeshka = (dx == 0 && dy == 1);
    bool iselephant = (dx == dy);
    bool isqueen = (isrook || iselephant);
    bool iskon = ((dx == 1 && dy == 2) || (dx == 2 && dy == 1));
    bool isking = ((dx == 1 && dy == 0) || (dx == 0 && dy == 1) || (dx == 1 && dy == 1));


    if (isrook) {
        cout << "ladiya";
    }
    else if (ispeshka) {
        cout << "peshka";
    }
    else if (iselephant) {
        cout << "elephant";
    }
    else if (isqueen) {
        cout << "queen";
    }
    else if (iskon) {
        cout << "kon";
    }
    else if (isking) {
        cout << "king";
    }


    return 0;
}