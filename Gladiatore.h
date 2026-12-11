#ifndef GLADIATORE_H
#define GLADIATORE_H

#include <string>
#include "Arma.h"

class Gladiatore {
protected:
    std::string nome;
    int hp;
    int hpMax;
    Arma* arma;

public:
    Gladiatore(std::string nome, int hpMax, std::string nomeArma, int dannoArma, int bonusCritico);
    
    // FIXME: Issue #2 - Il distruttore non è virtuale!
    virtual ~Gladiatore();

    // FIXME: Issue #1 - Passaggio per valore invece che per riferimento
    virtual void attacca(Gladiatore& bersaglio);

    virtual void subisciDanno(int danno);
    
    bool isVivo() const;
    std::string getNome() const;
    int getHp() const;
};

#endif
