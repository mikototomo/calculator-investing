#ifndef PORTFOLIO_H
#define PORTFOLIO_H

class Portfolio {
private:
    double balance;
    double invested;
    double monthlyRate;

public:
    Portfolio(double initialCapital, double annualReturn);
    void applyMonthlyInterest();
    void addContribution(double amount);
    void applyMarketFactor(double factor);
    double getBalance() const;
    double getInvested() const;
    double getNetProfit() const;
};

#endif