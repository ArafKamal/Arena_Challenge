#include "Mago.h"
#include <iostream>

// FIXME: Issue #3 - Completare l'inizializzazione (mana e costruttore base)
Mago::Mago(std::string nome, int hpMax, std::string nomeBastone, int dannoBase) 
    : Gladiatore(nome, hpMax, nomeBastone, dannoBase, 0) {
    // TODO: Inizializzare mana con un nuovo intero (valore 100)
}

Mago::~Mago() {
    std::cout << "[DEBUG] Distruttore Mago: " << nome << std::endl;
    // La deallocazione di mana qui causerà un leak se il distruttore base non è virtuale
    delete mana;
}

void Mago::attacca(Gladiatore& bersaglio) {
    // FIXME: Issue #3 - Implementare la logica:
    // Se mana >= 30: lancia Palla di Fuoco (danno doppio, consuma 30 mana)
    // Altrimenti: attacco base con bastone e recupera 10 mana
    
    // TODO: Implementare qui la logica di attacco del Mago
    std::cout << "[Mago] " << nome << " sta meditando... (Metodo non implementato!)" << std::endl;
}
