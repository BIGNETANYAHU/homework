#include <iostream>
#include <cmath>
int main()
{
    double angle, func1, func2;
    std::cout << "Введите угол (в радианах): ";
    std::cin >> angle;

    if  (std::cos(2 * angle)!=1) {
        func1=(1+std::sin(2 * angle))/(1-std::cos(2 * angle));
        std::cout<<"f1(x)="<<func1<<std::endl;
    }
    else {
        std::cout << "Функция f1 не определена." << std::endl;
    }

    const double t = std::tan(angle);

    if (std::fabs(t) != 1) {
        func2 = (1 + t * t) / (1 - t * t);
    }
    else {
        std::cout << "Функция f2 не определена." << std::endl;
    }
    return 0;
}
