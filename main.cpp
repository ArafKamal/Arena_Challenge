#include <iostream>
#include <ctime>
#include <cstdlib>
#include "Arena.h"
#include "Guerriero.h"
#include "Mago.h"

int main() {
    // Inizializzazione seed per i numeri casuali
    srand(static_cast<unsigned int>(time(nullptr)));

    std::cout << "Avvio Arena Gladiatori OOP..." << std::endl;

    // Creazione dell'arena
    Arena arena;

    // Aggiunta combattenti (allocazione dinamica)
    // Un Guerriero con molta vita e armatura
    arena.aggiungiGladiatore(new Guerriero("Spartaco", 150, "Gladio di Ferro", 15, 10, 5));
    
    // Un Mago con meno vita ma potenziale danno alto
    arena.aggiungiGladiatore(new Mago("Merlino", 80, "Bastone di Quercia", 10));

    // Inizio dello scontro
    arena.iniziaScontro();

    std::cout << "\nFine del programma. Distruzione oggetti..." << std::endl;

    return 0;
}
