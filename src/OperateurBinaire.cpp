#include "../include/OperateurBinaire.h"

OperateurBinaire::OperateurBinaire(Expression *opg, Expression *opd)
{
    m_operandeDroit = opd;
    m_operandeGauche = opg;
}

OperateurBinaire::~OperateurBinaire()
{
    //dtor
}
