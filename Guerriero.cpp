#include "Guerriero.h"
#include <iostream>
#include <algorithm>

Guerriero::Guerriero(std::string nome, int hpMax, std::string nomeArma, int dannoArma, int bonusCritico, int armatura)
    : Gladiatore(nome, hpMax, nomeArma, dannoArma, bonusCritico), armatura(armatura) {}

Guerriero::~Guerriero() {
    std::cout << "[DEBUG] Distruttore Guerriero: " << nome << std::endl;
}

void Guerriero::attacca(Gladiatore& bersaglio) {
    int danno = arma->calcolaDanno();
    std::cout << "[Guerriero] " << nome << " vibra un colpo potente verso " << bersaglio.getNome() << "!" << std::endl;
    bersaglio.subisciDanno(danno);
}

void Guerriero::subisciDanno(int danno) {
    int dannoEffettivo = std::max(1, danno - armatura);
    std::cout << "[Guerriero] " << nome << " assorbe il colpo con l'armatura." << std::endl;
    Gladiatore::subisciDanno(dannoEffettivo);
}
