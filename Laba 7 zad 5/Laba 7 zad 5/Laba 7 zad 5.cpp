#include <iostream>
#include <string>
#include <stdexcept>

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

class BankAccount
{
private:
    std::string owner;
    double balance;

public:
    BankAccount(std::string ownerName, double initialBalance = 0.0)
    {
        if (ownerName.empty())
            throw std::invalid_argument("Имя владельца не может быть пустым");
        if (initialBalance < 0)
            throw std::invalid_argument("Начальный баланс не может быть отрицательным");
        owner = ownerName;
        balance = initialBalance;
    }

    void deposit(double amount)
    {
        if (amount <= 0)
            throw std::invalid_argument("Сумма пополнения должна быть больше нуля");
        balance += amount;
    }

    void withdraw(double amount)
    {
        if (amount <= 0)
            throw std::invalid_argument("Сумма снятия должна быть больше нуля");
        if (amount > balance)
            throw std::runtime_error("Недостаточно средств");
        balance -= amount;
    }

    double getBalance() const { return balance; }
    std::string getOwner() const { return owner; }
};

int main()
{
    std::string name;
    std::cout << "Введите имя владельца: ";
    std::getline(std::cin, name);

    BankAccount* account = nullptr;
    try
    {
        account = new BankAccount(name);
    }
    catch (const std::invalid_argument& e)
    {
        std::cout << "Ошибка создания счёта: " << e.what() << std::endl;
        return 1;
    }

    std::cout << "Счёт открыт для " << account->getOwner() << std::endl;

    while (true)
    {
        std::cout << "\n=== МЕНЮ ===\n"
            << "1 - пополнить\n"
            << "2 - снять\n"
            << "3 - баланс\n"
            << "0 - выход\n";

        int choice = readIntInRange("Выбор: ", 0, 3);

        if (choice == 0)
        {
            std::cout << "До свидания!" << std::endl;
            break;
        }

        try
        {
            if (choice == 1)
            {
                double amount = readDouble("Сумма пополнения: ");
                account->deposit(amount);
                std::cout << "Пополнено. Баланс: " << account->getBalance() << std::endl;
            }
            else if (choice == 2)
            {
                double amount = readDouble("Сумма снятия: ");
                account->withdraw(amount);
                std::cout << "Снято. Баланс: " << account->getBalance() << std::endl;
            }
            else if (choice == 3)
            {
                std::cout << "Баланс: " << account->getBalance() << std::endl;
            }
        }
        catch (const std::invalid_argument& e)
        {
            std::cout << "Ошибка: " << e.what() << std::endl;
        }
        catch (const std::runtime_error& e)
        {
            std::cout << "Ошибка: " << e.what() << std::endl;
        }
    }

    delete account;
    return 0;
}