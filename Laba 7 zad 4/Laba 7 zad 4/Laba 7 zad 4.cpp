#include <iostream>
#include <string>
#include <stdexcept>

int main()
{
    std::string text;
    std::cout << "Введи число: ";
    std::getline(std::cin, text);

    try
    {
        int n = std::stoi(text);
        std::cout << "Число: " << n << std::endl;
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << "Это вообще не число" << std::endl;
    }
    catch (const std::out_of_range& e)
    {
        std::cout << "Число слишком большое" << std::endl;
    }
    return 0;
}