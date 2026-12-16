#include <iostream>
#include <stdexcept>

double divide(double a, double b)
{
    if (b == 0)
        throw std::invalid_argument("Деление на ноль");
    return a / b;
}

int main()
{
    try
    {
        std::cout << "10 / 5 = " << divide(10, 5) << std::endl;
        std::cout << "10 / 0 = " << divide(10, 0) << std::endl;
        std::cout << "Эта строка не выполнится" << std::endl;
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << "Ошибка: " << e.what() << std::endl;
    }
    return 0;
}