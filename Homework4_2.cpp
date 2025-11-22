#include <iostream>

int main()

{
    int a = 0, b = 0, sum = 0;


    std::cout << "Введите целое число:" << std::endl;
    std::cin >> a;

    while (a != 0)
    {
        b = a % 10;
        sum = sum + b;
        a = a / 10;
    }
     
    std::cout << "Сумма цифр: " << sum << std::endl;

    return 0;
}