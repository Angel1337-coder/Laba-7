int readInt(std::string prompt)
{
    int value;
    std::cout << prompt;
    while (!(std::cin >> value))
    {
        std::cout << "Это не число, попробуй ещё раз: ";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
    return value;
}