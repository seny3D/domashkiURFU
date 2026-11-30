#include <iostream>

using namespace std;

int main() {

    int x1,x2,x3;
    std::cin >> x1 >> x2 >> x3;
    
    int arr[] = {x1,x2,x3};
    int n = 3;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

            }
        }
    }

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";

    }

}