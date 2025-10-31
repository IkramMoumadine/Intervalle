#pragma once
#include "Tableau.h"
#include<iostream>
using namespace std;

class TableauBorne :
    public Tableau
{
private:
    float inf;
    float sup;
public:
    TableauBorne(int, float, float);
    void remplissage();
    TableauBorne& operator = (const TableauBorne&);
    void operator[] (int);
    void operator() (int, float);
};

