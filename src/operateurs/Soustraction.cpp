#include "../../include/operateurs/Soustraction.h"

Soustraction::Soustraction(Expression *opg, Expression *opd) : OperateurBinaire(opg, opd)
{
    //ctor
}

Soustraction::~Soustraction()
{
    //dtor
}

void Soustraction::afficherNotationClassique(ostream &os) {
    os << "(";
    m_operandeGauche->afficherNotationClassique(os);
    os << " - ";
    m_operandeDroit->afficherNotationClassique(os);
    os << ")";
}

void Soustraction::afficherNotationPolonaiseInversee(ostream &os) {
    m_operandeGauche->afficherNotationPolonaiseInversee(os);
    os << " ";
    m_operandeDroit->afficherNotationPolonaiseInversee(os);
    os << " -";
}

float Soustraction::calculer() {
    return  m_operandeGauche->calculer()-m_operandeDroit->calculer();
}
