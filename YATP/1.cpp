#include <iostream>

using namespace std;


int main()
{
    // int a = 533454;
    // int b = 247654;

    // a = a + b;
    // b += a;
    // a = -a + b;

    // cout << a;

    // int a = 345;
    // int b = a % 10 * 100;
    // b += a / 10 % 10 * 10;
    // b += a / 100;
    // cout << b;

    // return 0;



    // Задано время количество часов H вычислить угол в градусах между часовой стрелкой и минутной

    // int h = 18;

    // h %= 12;

    // cout << min(h*30, 360-h*30);


    // if (h * 30 > 180) {
    //     cout << (360 - h*30 );

    // }
    // else {
    //         cout << (h * 30);
    //     };



    // Найти количесвто чисел меньших N, которые имеют простые делители X или Y

    
    int n,x,y;

    cin >> n >> x >> y;

    int mx = n - 1;
    int cx = mx / x;
    int cy = mx / y;
    int cb = mx / (x * y);
    int rs = cx + cy - cb;

    cout << rs;

}