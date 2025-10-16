

#include <iostream>
#include <cmath>  
using namespace std;




int main()
{
    const double BORDER = 1e-9;
    double alpha;

    cout << "Введите значение угла (в радианах): ";
    if (!(cin >> alpha)) {
        cout << "Ошибка. Введите цифру!" << endl;
        return 1;
    }

    double numerator = sin(2 * alpha) + sin(5 * alpha) - sin(3 * alpha);
    double denominator = cos(alpha) - cos(3 * alpha) + cos(5 * alpha);


    if (fabs(denominator) < BORDER) {
        cout << "Ошибка. Знаменатель слишком близок к нулю" << endl;
        return 1;
    }

    double y = numerator / denominator;


    cout <<  "Ответ: " << y << endl;

    return 0;
}

