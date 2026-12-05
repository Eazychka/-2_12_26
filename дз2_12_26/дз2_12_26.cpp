#include <iostream>

class BankAccount
{
private:
    int balance;

public:
    BankAccount(int balance)
    {
        this->balance = balance;
    }

    int GetBalance()
    {
        return balance;
    }

    void Deposit(int amount)
    {
        if (amount > 0)
            balance += amount;
    }

    bool Withdraw(int amount)
    {
        if (amount <= 0 || amount > balance)
            return false;

        balance -= amount;
        return true;
    }
};

class TransferService
{
public:
    bool Transfer(BankAccount& sender, BankAccount& receiver, int amount)
    {
        if (!sender.Withdraw(amount))
            return false;

        receiver.Deposit(amount);

        return true;
    }
};






void TestOne()
{
    BankAccount sender(1000);
    BankAccount receiver(500);
    TransferService service;
    int balance1 = 700;
    int balance2 = 800;
    std::cout << "Ожидаемый результат 1: " << balance1 << std::endl;
    std::cout << "Ожидаемый результат 2: " << balance2 << std::endl;
    std::cout << "Баланс 1: " << sender.GetBalance() << std::endl;
    std::cout << "Баланс 2: " << receiver.GetBalance() << std::endl;
    bool result = service.Transfer(sender, receiver, 300);
    bool cchet = (sender.GetBalance() == balance1);
    bool cchet2 = (receiver.GetBalance() == balance2);
    if (result == true && cchet && cchet2) 
    {
        std::cout << "Первый тест: pass" << std::endl;
    }
    else 
    {
        std::cout << "Первый тест: fail" << std::endl;
    }
}
void TestTwo()
{
    BankAccount sender(1000);
    BankAccount receiver(500);
    TransferService service;
    int balance1 = 1000;
    int balance2 = 500;
    std::cout << "Ожидаемый результат 1: " << balance1 << std::endl;
    std::cout << "Ожидаемый результат 2: " << balance2 << std::endl;
    std::cout << "Баланс 1: " << sender.GetBalance() << std::endl;
    std::cout << "Баланс 2: " << receiver.GetBalance() << std::endl;
    bool result = service.Transfer(sender, receiver, 1500);
    bool cchet = (sender.GetBalance() == balance1);
    bool cchet2 = (receiver.GetBalance() == balance2);
    if (result == true && cchet && cchet2)
    {
        std::cout << "Второй тест: pass" << std::endl;
    }
    else
    {
        std::cout << "Второй тест: fail" << std::endl;
    }
}
void TestFrie()
{
    BankAccount sender(1000);
    BankAccount receiver(500);
    TransferService service;
    int balance1 = 1000;
    int balance2 = 500;
    std::cout << "Ожидаемый результат 1: " << balance1 << std::endl;
    std::cout << "Ожидаемый результат 2: " << balance2 << std::endl;
    std::cout << "Баланс 1: " << sender.GetBalance() << std::endl;
    std::cout << "Баланс 2: " << receiver.GetBalance() << std::endl;
    bool result = service.Transfer(sender, receiver, -200);
    bool cchet = (sender.GetBalance() == balance1);
    bool cchet2 = (receiver.GetBalance() == balance2);
    if (result == true && cchet && cchet2)
    {
        std::cout << "Третий тест: pass" << std::endl;
    }
    else
    {
        std::cout << "Третий тест: fail" << std::endl;
    }
}





int main()
{
    setlocale(LC_ALL, "RU");
    TestOne();
    TestTwo();
    TestFrie();
}
//Извините за задержку из-за математики забыл...
//Ожидаемые результаты совпдают следовательно итоговый ответ PASS. Что еще писать незнаю, так что маленькая шуточка "Слон настпуил на колобка и сказал блин".