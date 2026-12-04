#ifndef EXPRESSION_H
#define EXPRESSION_H

#include <iostream>
using namespace std;

class Expression
{
    public:
        Expression();
        virtual ~Expression();

        virtual void afficherNotationClassique(ostream &os = cout) = 0;
        virtual void afficherNotationPolonaiseInversee(ostream &os = cout) = 0;
        virtual float calculer() = 0;

    protected:

    private:
};

#endif // EXPRESSION_H
