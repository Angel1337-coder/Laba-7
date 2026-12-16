double readDouble(std::string prompt)
{
    double value;
    std::cout << prompt;
    while (!(std::cin >> value))
    {
        std::cout << "Это не число, попробуй ещё раз: ";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
    return value;
}

double divide(double a, double b)
{
    if (b == 0)
    {
        std::cout << "Деление на ноль!" << std::endl;
        return 0;
    }
    return a / b;
}

int main()
{
    double a = readDouble("Первое число: ");
    double b = readDouble("Второе число: ");
    double r = divide(a, b);
    std::cout << "Результат: " << r << std::endl;
    return 0;
}