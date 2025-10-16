
#include <iostream>
#include <cmath>
#include<cstdio>
#include<conio.h>
using namespace std;


int main()
{
    double x = 25.34;
    double y = 33.85;

    double sin_x_y = sin(x / y);

    double denominator = 2 * pow(x, 2);

    double z = (sin_x_y / denominator);

    double sqrtX = sqrt(x);
    double sqrtY_2 = sqrt(y + 2);

    double result = (sqrtX - sqrtY_2);
    double fabsResult = fabs(result);

    double logN = log(fabsResult);

    double b = logN * pow(z, 3);
   


    std::cout << "Ответ: " << b << endl;

    return 0;

}


