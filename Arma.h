#ifndef ARMA_H
#define ARMA_H

#include <string>

class Arma {
private:
    std::string nome;
    int dannoBase;
    int bonusCritico;

public:
    Arma(std::string nome, int dannoBase, int bonusCritico);
    std::string getNome() const;
    int getDannoBase() const;
    int getBonusCritico() const;
    int calcolaDanno() const;
};

#endif
