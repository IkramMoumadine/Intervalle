// Intervalle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include"Tableau.h"
#include"TableauBorne.h"
#include <iostream>
using namespace std;

int main()
{
    cout << "********************     tester la classe Tableau      *******************" << endl;
    
    cout << "\n********tester la creation:" << endl;

    cout << "creation de T1:" << endl;
    Tableau T1(2);
    T1.remplissage();
    cout << "creation de T2:" << endl;
    Tableau T2(3);
    T2.remplissage();
    cout << "creation de T3:" << endl;
    Tableau T3(4);
    T3.remplissage();

    cout << "\n********tester l affichage :" << endl;

    cout << "affichage de T1:" << endl;
    T1.afficher();
    cout << "affichage de T2:" << endl;
    T2.afficher();
    cout << "affichage de T3:" << endl;
    T3.afficher();

    cout << "\n********tester constructeur de recopie:" << endl;
    Tableau T4(T1);
    cout << "affichage de T4:" << endl;
    T4.afficher();

    cout << "\n********tester operateur daffectation:" << endl;
    T4 = T2;
    T4.afficher();

    cout << "\n********tester operateur ():" << endl;

    float* nv;
    nv = T4.operator[](2);
    *nv = 9;
    T4.afficher();


    cout << "********************    tester la classe TableauBorne      *******************" << endl;

    cout << "\n********tester la creation :" << endl;

    cout << "creation de TAB1:" << endl;
    TableauBorne TAB1(2,1,4);
    TAB1.remplissage();

    cout << "creation de TAB2:" << endl;
    TableauBorne TAB2(3, 4, 10);
    TAB2.remplissage();

    cout << "creation de TAB3:" << endl;
    TableauBorne TAB3(4, 10, 20);
    TAB3.remplissage();

    cout << "\n********tester l affichage :" << endl;

    cout << "affichage de TAB1:" << endl;
    TAB1.afficher();
    cout << "affichage de TAB2:" << endl;
    TAB2.afficher();
    cout << "affichage de TAB3:" << endl;
    TAB3.afficher();

    cout << "\n********tester constructeur de recopie:" << endl;
    TableauBorne TAB4(TAB2);
    cout << "affichage de TAB4:" << endl;
    TAB4.afficher();

    cout << "\n********tester operateur daffectation:" << endl;
    TAB4 = TAB3;
    cout << "affichage de TAB4:" << endl;
    TAB4.afficher();

    cout << "\n********tester operateur (): " << endl;
    TAB4.operator()(2,17);
    cout << "affichage de TAB4:" << endl;
    TAB4.afficher();


}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
