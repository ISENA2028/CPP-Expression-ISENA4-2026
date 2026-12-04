#include "../include/Constante.h"

Constante::Constante(float valeur)
{
    m_valeur =  valeur;
}

Constante::~Constante()
{
    //dtor
}



void Constante::afficherNotationClassique(ostream &os) {
        os << m_valeur;
}

void Constante::afficherNotationPolonaiseInversee(ostream &os) {
        os << m_valeur;
}

float Constante::calculer() {
    return m_valeur;
}
