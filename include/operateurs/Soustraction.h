#ifndef SOUSTRACTION_H
#define SOUSTRACTION_H

#include "../OperateurBinaire.h"


class Soustraction : public OperateurBinaire
{
    public:
        Soustraction(Expression *opg, Expression *opd);
        virtual ~Soustraction();

        void afficherNotationClassique(ostream &os = cout) override;
        void afficherNotationPolonaiseInversee(ostream &os = cout) override;
        float calculer() override;

    protected:

    private:
};

#endif // SOUSTRACTION_H
