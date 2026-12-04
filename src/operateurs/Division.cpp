#include "../../include/operateurs/Division.h"

#include <stdexcept>

Division::Division(Expression *opg, Expression *opd) : OperateurBinaire(opg, opd)
{
}

Division::~Division()
{
    //dtor
}


void Division::afficherNotationClassique(ostream &os) {
    os << "(";
    m_operandeGauche->afficherNotationClassique(os);
    os << " / ";
    m_operandeDroit->afficherNotationClassique(os);
    os << ")";
}

void Division::afficherNotationPolonaiseInversee(ostream &os) {
    m_operandeGauche->afficherNotationPolonaiseInversee(os);
    os << " ";
    m_operandeDroit->afficherNotationPolonaiseInversee(os);
    os << " /";
}


float Division::calculer() {
    float diviseur = m_operandeDroit->calculer();
    if (diviseur == 0) {
        throw runtime_error("Division par zero");
    }
    return m_operandeGauche->calculer() / diviseur;
}
