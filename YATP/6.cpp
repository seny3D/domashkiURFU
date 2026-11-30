// суммы 1+2+3 кончаются на единицу(4+5+6)

// |a - b| = 1



#include <iostream>


int main() {
    int num;

    std::cin >> num;

    int d6 = num % 10;
    int d5 = (num / 10) % 10;
    int d4 = (num / 100) % 10;
    int d3 = (num / 1000) % 10;
    int d2 = (num / 10000) % 10;
    int d1 = (num / 100000) % 10;


    int a = d1 + d2 + d3;
    int b = d4 + d5 + d6;

    if (abs(a - b) == 1) {
            bool nl = false;
            bool pl = false;

            if ((a == b + 1)) {
            nl = true;
         }

            if ((a == b - 1)) {
            pl = true;
        }

        std::cout << pl << " " << nl << std::endl;
    
    }


}