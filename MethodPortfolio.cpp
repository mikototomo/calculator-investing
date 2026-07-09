#include "Portfolio.h"

Portfolio::Portfolio(double initialCapital, double annualReturn) {
    balance = initialCapital;
    invested = initialCapital;
    monthlyRate = (annualReturn / 100.0) / 12.0;
}

void Portfolio::applyMonthlyInterest() {
    double profit = balance * monthlyRate;
    balance += profit;
}

void Portfolio::addContribution(double amount) {
    balance += amount;
    invested += amount;
}

void Portfolio::applyMarketFactor(double factor) {
    balance += balance * factor;
    if (balance < 0) {
        balance = 0;
    }
}

double Portfolio::getBalance() const {
    return balance;
}

double Portfolio::getInvested() const {
    return invested;
}

double Portfolio::getNetProfit() const {
    return balance - invested;
}
