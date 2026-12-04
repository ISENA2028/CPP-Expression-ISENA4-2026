#ifndef MULTIPLICATION_H
#define MULTIPLICATION_H

#include "../OperateurBinaire.h"


class Multiplication : public OperateurBinaire
{
    public:
        Multiplication(Expression *opg, Expression *opd);
        virtual ~Multiplication();

        void afficherNotationClassique(ostream &os = cout) override;
        void afficherNotationPolonaiseInversee(ostream &os = cout) override;
        float calculer() override;

    protected:

    private:
};

#endif // MULTIPLICATION_H
