#include <iostream>

using namespace std;


string toup(int a, int sys) {

    if (a == 0) {
        return "0";
    }
    
    string digs = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    int temp = a;
    // int k[20];
    string result = "";

    while (temp > 0) {
        int rem = temp % sys;
        result += digs[rem];
        temp /= sys;
    }

    string revres = "";
    for (int i = result.length() - 1; i >= 0; i-- ) {
        revres += result[i];
    }
    return revres;

}

int main() {


    cout << toup(15,2);
}