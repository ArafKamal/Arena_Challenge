#ifndef ASSASSINO_H
#define ASSASSINO_H

#include <string>
#include "Gladiatore.h"

class Assassino : public Gladiatore {
protected:
    int armatura;

public:
    Assassino(std::string nome, int hpMax, std::string nomeArma,
              int dannoArma, int bonusCritico, int armatura);

    virtual ~Assassino();

    virtual void attacca(Gladiatore& bersaglio);

    virtual void subisciDanno(int danno);
};

#endif