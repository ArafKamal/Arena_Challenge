#ifndef GUERRIERO_H
#define GUERRIERO_H

#include "Gladiatore.h"

class Guerriero : public Gladiatore {
private:
    int armatura;

public:
    Guerriero(std::string nome, int hpMax, std::string nomeArma, int dannoArma, int bonusCritico, int armatura);
    ~Guerriero();

    // Override dei metodi
    void attacca(Gladiatore& bersaglio) override; // Uso il riferimento corretto qui per mostrare come dovrebbe essere
    void subisciDanno(int danno) override;
};

#endif
