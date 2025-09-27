
#include <iostream>
using namespace std;

int main()
{
    double x;  // вхідний аргумент
    double y;  // вхідний параметр
    double R;  // радіус

    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    cout << "R = "; cin >> R;

    // перевірка потрапляння в область
    if ((x >= 0 && x * x + y * y <= R * R) ||
        (x <= 0 && y >= 0 && y <= R && y >= -x) ||
        (x <= 0 && y <= 0 && y >= -R && y <= -x))
        cout << "yes" << endl;
    else
        cout << "no" << endl;

    cin.get();
    return 0;
}
