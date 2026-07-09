
#include <iostream>
#include <iomanip>
#include <limits>
#include "Market.h"
#include "Portfolio.h"

using namespace std;

//  проверка на ввод букв или недопустимых символов
double getValidatedInput(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        
        if (cin.fail()) {
            cout << "Введите цифры пожалуйста!" << endl;
            cin.clear(); 
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Очистка буфера ввода
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "=================================================" << endl;
    cout << "   ООП СИМУЛЯТОР DCA (с защитой от ввода)        " << endl;
    cout << "=================================================" << endl;

    // Ввод данных с защитой от некорректного ввода
    double initialCapital = getValidatedInput("Введите начальный капитал (руб.): ");
    double monthlyContribution = getValidatedInput("Введите сумму ежемесячного пополнения (руб.): ");
    double annualReturn = getValidatedInput("Введите ожидаемую годовую доходность (в %): ");
    
    double yearsInput = getValidatedInput("Введите срок инвестирования (в годах): ");
    int years = static_cast<int>(yearsInput);

    double volatility = getValidatedInput("Введите волатильность рынка (в % за месяц): ");

    int totalMonths = years * 12;

    // Создаем объекты наших классов (ООП подход)
    Portfolio myPortfolio(initialCapital, annualReturn);
    Market stockMarket(volatility);

    cout << "\n--- НАЧАЛО СИМУЛЯЦИИ ЧЕРЕЗ ООП ---\n" << endl;
    cout << fixed << setprecision(2);

    // Главный цикл симуляции по месяцам
    for (int m = 1; m <= totalMonths; m++) {
        myPortfolio.applyMonthlyInterest();
        myPortfolio.addContribution(monthlyContribution);

        double marketFactor = stockMarket.getNextFluctuation();
        myPortfolio.applyMarketFactor(marketFactor);

        
        cout << "[Месяц " << setw(3) << m << "] "
             << "Всего вложено: " << setw(10) << myPortfolio.getInvested() << " руб. | "
             << "Текущий баланс: " << setw(10) << myPortfolio.getBalance() << " руб. | "
             << "Чистый профит: " << setw(10) << myPortfolio.getNetProfit() << " руб."
             << endl;
    }

    cout << "\n=================================================" << endl;
    cout << "ИТОГИ ИНВЕСТИЦИОННОЙ СТРАТЕГИИ:" << endl;
    cout << "Всего вложено своими деньгами: " << myPortfolio.getInvested() << " руб." << endl;
    cout << "Итоговый капитал на счете:     " << myPortfolio.getBalance() << " руб." << endl;
    cout << "Чистая прибыль:               " << myPortfolio.getNetProfit() << " руб." << endl;
    cout << "=================================================" << endl;

    return 0;
}
