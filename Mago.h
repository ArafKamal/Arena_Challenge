#ifndef MAGO_H
#define MAGO_H

#include "Gladiatore.h"

class Mago : public Gladiatore {
private:
    int* mana;

public:
    // FIXME: Issue #3 - Costruttore da completare
    Mago(std::string nome, int hpMax, std::string nomeBastone, int dannoBase);
    ~Mago();

    // FIXME: Issue #3 - Logica di attacco da implementare
    void attacca(Gladiatore& bersaglio) override;
};

#endif
