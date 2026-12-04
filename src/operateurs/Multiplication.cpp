#include "../../include/operateurs/Multiplication.h"

Multiplication::Multiplication(Expression *opg, Expression *opd) : OperateurBinaire(opg, opd)
{
    //ctor
}

Multiplication::~Multiplication()
{
    //dtor
}

void Multiplication::afficherNotationClassique(ostream &os) {
    os << "(";
    m_operandeGauche->afficherNotationClassique(os);
    os << " * ";
    m_operandeDroit->afficherNotationClassique(os);
    os << ")";
}

void Multiplication::afficherNotationPolonaiseInversee(ostream &os) {
    m_operandeGauche->afficherNotationPolonaiseInversee(os);
    os << " ";
    m_operandeDroit->afficherNotationPolonaiseInversee(os);
    os << " *";
}

float Multiplication::calculer() {
    return  m_operandeGauche->calculer()*m_operandeDroit->calculer();
}
