#include <iostream>

int main()
{
    int a = 0, sum = 0;

    do
    {
        std::cout << "Введите целое число или '0', чтобы закончить:" << std::endl;
        std::cin >> a;
        sum = sum + a;
    } while (a != 0);
    
    std::cout << "Сумма: " << sum << std::endl;


    return 0;
}