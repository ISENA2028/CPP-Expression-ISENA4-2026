#include "../../include/operateurs/Addition.h"

Addition::Addition(Expression *opg, Expression *opd) : OperateurBinaire(opg, opd)
{
}

Addition::~Addition()
{
    //dtor
}


void Addition::afficherNotationClassique(ostream &os) {
    os << "(";
    m_operandeGauche->afficherNotationClassique(os);
    os << " + ";
    m_operandeDroit->afficherNotationClassique(os);
    os << ")";
}

void Addition::afficherNotationPolonaiseInversee(ostream &os) {
    m_operandeGauche->afficherNotationPolonaiseInversee(os);
    os << " ";
    m_operandeDroit->afficherNotationPolonaiseInversee(os);
    os << " +";
}

float Addition::calculer() {
    return  m_operandeGauche->calculer()+m_operandeDroit->calculer();
}
