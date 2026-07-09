#ifndef MARKET_H
#define MARKET_H

#include <random>

class Market {
private:
    double volatilityPercent;
    std::random_device rd;
    std::mt19937 gen;
    std::uniform_real_distribution<double> dist;

public:
    Market(double vol);
    double getNextFluctuation();
};

#endif