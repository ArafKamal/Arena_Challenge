#include "Assassino.h"
#include <iostream>
#include <algorithm>
#include <random>

Assassino::Assassino(std::string nome, int hpMax, std::string nomeArma,
                     int dannoArma, int bonusCritico, int armatura)
    : Gladiatore(nome, hpMax, nomeArma, dannoArma, bonusCritico),
      armatura(armatura) {}

Assassino::~Assassino() {
    std::cout << "[DEBUG] Distruttore Assassino: " << nome << std::endl;
}

void Assassino::attacca(Gladiatore& bersaglio) {
    int danno = arma->calcolaDanno();



    std::cout << "[Assassino] " << nome
              << " attacca " << bersaglio.getNome() << "!" << std::endl;

    bersaglio.subisciDanno(danno);
}

void Assassino::subisciDanno(int danno) {

    if (rand() % 100 < 20) {
        std::cout << "[Assassino] " << nome
                  << " ha schivato l'attacco!" << std::endl;
        return;
    }

    int dannoEffettivo = std::max(1, danno - armatura);

    std::cout << "[Assassino] " << nome
              << " riduce il danno grazie all'armatura." << std::endl;

    Gladiatore::subisciDanno(dannoEffettivo);
}