#include <iostream>
#include <string>

int main()
{
    int age;
    std::cout << "Возраст: ";
    while (!(std::cin >> age))
    {
        std::cout << "Это не число, попробуй ещё раз: ";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
    std::cout << "Принято: " << age << std::endl;
    return 0;
}