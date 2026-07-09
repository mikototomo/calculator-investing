#include "Market.cpp"

Market::Market(double vol) {
    volatilityPercent = vol;
    gen.seed(rd());
    dist = std::uniform_real_distribution<double>(-volatilityPercent / 100.0, volatilityPercent / 100.0);
}

double Market::getNextFluctuation() {
    return dist(gen);
}
