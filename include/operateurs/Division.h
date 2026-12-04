#ifndef DIVISION_H
#define DIVISION_H

#include "../OperateurBinaire.h"


class Division : public OperateurBinaire
{
    public:
        Division(Expression *opg, Expression *opd);
        virtual ~Division();

        void afficherNotationClassique(ostream &os = cout) override;
        void afficherNotationPolonaiseInversee(ostream &os = cout) override;
        float calculer() override;

    protected:

    private:
};

#endif // DIVISION_H
