# Projet POO : Expression

Représentation, affichage et calcul d'expressions arithmétiques en C++ sous forme d'arbre.

Exemple : `(5/2 + 4) * (-3 - 20)`
- notation classique : `(((5 / 2) + 4) * (-3 - 20))`
- notation polonaise inversée : `5 2 / 4 + -3 20 - *`
- valeur : `-149.5`

## Arborescence

```
ProjetPOO/
├── CMakeLists.txt
├── include/                 # en-têtes (.h)
│   ├── Expression.h
│   ├── Constante.h
│   ├── OperateurBinaire.h
│   └── operateurs/
│       ├── Addition.h
│       ├── Soustraction.h
│       ├── Multiplication.h
│       └── Division.h
├── src/                     # implémentations (.cpp)
│   ├── main.cpp             # programme de démonstration
│   ├── Expression.cpp
│   ├── Constante.cpp
│   ├── OperateurBinaire.cpp
│   └── operateurs/
│       └── ...
└── tests/
    └── test_cas_utilisation.cpp
```

## Diagramme de classes

```mermaid
classDiagram
    class Expression {
        <<abstract>>
        +afficherNotationClassique(ostream&)*
        +afficherNotationPolonaiseInversee(ostream&)*
        +calculer() float*
    }
    class Constante {
        -float m_valeur
    }
    class OperateurBinaire {
        <<abstract>>
        #Expression* m_operandeGauche
        #Expression* m_operandeDroit
    }
    Expression <|-- Constante
    Expression <|-- OperateurBinaire
    OperateurBinaire o-- "2" Expression : opérandes
    OperateurBinaire <|-- Addition
    OperateurBinaire <|-- Soustraction
    OperateurBinaire <|-- Multiplication
    OperateurBinaire <|-- Division
```

## Compiler et lancer

Avec Qt Creator : ouvrir `CMakeLists.txt`.

En ligne de commande :

```sh
cmake -S . -B build
cmake --build build
./build/Squelette        # démo
cd build && ctest --output-on-failure   # tests
```
