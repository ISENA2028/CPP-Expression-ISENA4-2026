#ifndef OPERATEURBINAIRE_H
#define OPERATEURBINAIRE_H

#include "Expression.h"


class OperateurBinaire : public Expression
{
    public:
        OperateurBinaire(Expression *opg, Expression *opd);
        virtual ~OperateurBinaire();

        Expression * GetOperandeGauche() { return m_operandeGauche; }
        void SetOperandeGauche(Expression * val) { m_operandeGauche = val; }
        Expression * GetOperandeDroit() { return m_operandeDroit; }
        void SetOperandeDroit(Expression * val) { m_operandeDroit = val; }

    protected:

        Expression * m_operandeGauche;
        Expression * m_operandeDroit;
};

#endif // OPERATEURBINAIRE_H
