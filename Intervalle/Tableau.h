#pragma once
#include<iostream>
using namespace std;

class Tableau
{
private:
	
	float* data;
protected:
	int taille;
public:
	Tableau(int);
	void afficher()const;
	void remplissage();
	~Tableau();
	Tableau(const Tableau &);
	Tableau& operator = (const Tableau&);
	float* operator[] (int);///reference 
};

