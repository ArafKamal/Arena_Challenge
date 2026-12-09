#include "Arena.h"
#include <iostream>

Arena::Arena() {}

Arena::~Arena() {
    // FIXME: Issue #4 - Implementare la deallocazione della memoria
    // TODO: Iterare su combattenti, fare delete di ogni puntatore e svuotare il vector
    std::cout << "[DEBUG] Distruttore Arena chiamato." << std::endl;
}

void Arena::aggiungiGladiatore(Gladiatore* g) {
    combattenti.push_back(g);
}

void Arena::iniziaScontro() {
    if (combattenti.size() < 2) {
        std::cout << "Non ci sono abbastanza gladiatori per uno scontro!" << std::endl;
        return;
    }

    std::cout << "--- BENVENUTI NELL'ARENA DEI GLADIATORI ---" << std::endl;
    
    // Scontro 1 vs 1 tra i primi due per semplicità didattica
    Gladiatore* g1 = combattenti[0];
    Gladiatore* g2 = combattenti[1];

    std::cout << "Oggi si sfidano: " << g1->getNome() << " VS " << g2->getNome() << std::endl;
    std::cout << "-------------------------------------------" << std::endl;

    int turno = 1;
    while (g1->isVivo() && g2->isVivo()) {
        std::cout << "\nTURNO " << turno << std::endl;
        
        // Attacco del primo gladiatore
        g1->attacca(*g2);
        
        if (g2->isVivo()) {
            // Attacco del secondo gladiatore
            g2->attacca(*g1);
        }
        
        turno++;
        if (turno > 50) break; // Sicurezza contro loop infiniti (es. Issue #1)
    }

    std::cout << "\n-------------------------------------------" << std::endl;
    if (g1->isVivo() && !g2->isVivo()) {
        std::cout << "IL VINCITORE E': " << g1->getNome() << "!" << std::endl;
    } else if (g2->isVivo() && !g1->isVivo()) {
        std::cout << "IL VINCITORE E': " << g2->getNome() << "!" << std::endl;
    } else {
        std::cout << "SCONTRO TERMINATO IN PAREGGIO O STALLO!" << std::endl;
    }
}
