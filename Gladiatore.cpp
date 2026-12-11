#include "Gladiatore.h"
#include <iostream>

Gladiatore::Gladiatore(std::string nome, int hpMax, std::string nomeArma, int dannoArma, int bonusCritico)
    : nome(nome), hp(hpMax), hpMax(hpMax) {
    arma = new Arma(nomeArma, dannoArma, bonusCritico);
}

Gladiatore::~Gladiatore() {
    std::cout << "[DEBUG] Distruttore Gladiatore: " << nome << std::endl;
    delete arma;
}

void Gladiatore::attacca(Gladiatore& bersaglio) {
    int danno = arma->calcolaDanno();
    std::cout << nome << " attacca " << bersaglio.getNome() << " con " << arma->getNome() 
              << " infliggendo " << danno << " danni!" << std::endl;
    bersaglio.subisciDanno(danno);
}

void Gladiatore::subisciDanno(int danno) {
    hp -= danno;
    if (hp < 0) hp = 0;
    std::cout << nome << " subisce " << danno << " danni. HP rimanenti: " << hp << "/" << hpMax << std::endl;
}

bool Gladiatore::isVivo() const {
    return hp > 0;
}

std::string Gladiatore::getNome() const {
    return nome;
}

int Gladiatore::getHp() const {
    return hp;
}
