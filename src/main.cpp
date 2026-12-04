#include <iostream>

using namespace std;

#include "../include/operateurs/Addition.h"
#include "../include/Constante.h"
#include "../include/operateurs/Division.h"
#include "../include/operateurs/Multiplication.h"
#include "../include/operateurs/Soustraction.h"
#include "../include/ExpressionManager.h" // Importation du Singleton

int main(void)
{
    // Accès au Singleton pour marquer le début du programme
    ExpressionManager::getInstance().afficherStatistiques();

    Constante c1(20.0);

    // Cas d'utilisation : création
    c1.afficherNotationClassique(cout);
    cout << endl;

    Constante c2(30.0);
    Addition add1(&c1, &c2);
    add1.afficherNotationClassique();
    cout << endl;
    add1.afficherNotationPolonaiseInversee();
    cout << endl;

    Constante c3(34.0);
    Multiplication m1(&c3, &add1);
    m1.afficherNotationClassique(cout);
    cout << endl;
    m1.afficherNotationPolonaiseInversee(cout);
    cout << endl;

    // Calcul de l'expression
    double resultat = m1.calculer();
    cout << resultat << endl;

    // Utilisation du Singleton pour enregistrer le calcul effectué
    ExpressionManager::getInstance().incrementerCompteur();
    ExpressionManager::getInstance().afficherStatistiques();

    return 0;
}