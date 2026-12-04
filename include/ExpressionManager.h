#ifndef EXPRESSION_MANAGER_H
#define EXPRESSION_MANAGER_H

#include <iostream>

class ExpressionManager {
private:
    int totalExpressionsEvaluated{0};

    ExpressionManager() = default;
    ~ExpressionManager() = default;

public:
    ExpressionManager(const ExpressionManager&) = delete;
    ExpressionManager& operator=(const ExpressionManager&) = delete;

    static ExpressionManager& getInstance() {
        static ExpressionManager instance;
        return instance;
    }

    void incrementerCompteur() {
        totalExpressionsEvaluated++;
    }

    void afficherStatistiques() const {
        std::cout << "[Singleton] Evaluated expressions count: "
                  << totalExpressionsEvaluated << std::endl;
    }
};

#endif