int readIntInRange(std::string prompt, int min, int max)
{
    while (true)
    {
        int value = readInt(prompt);
        if (value >= min && value <= max)
            return value;
        std::cout << "Нужно число от " << min << " до " << max << std::endl;
    }
}