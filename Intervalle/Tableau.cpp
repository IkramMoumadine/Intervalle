#include "Tableau.h"
//#include "TableauBorne.h"

Tableau::Tableau(int t):taille(t)
{
	data = new float[t];
	for (int i = 0; i < this->taille; i++)
	{
		this->data[i] = 0;
		//cout << "saisir T[" << i << "] = ";
		//cin >> this->data[i];
	}
}


void Tableau::afficher() const
{
	if (this->taille == 0) {
		cout << "Tableau vide, rien a afficher " << endl;
		exit(-1);
	}
	for (int i = 0;i < this->taille;i++) {
		cout << "T[" << i << "] = " << this->data[i];cout << "\t";
	}
	cout << "\n";
}

void Tableau::remplissage()
{
	for (int i = 0; i < this->taille; i++)
	{
		cout << "saisir T[" << i << "] = ";
		cin >> this->data[i];
	}
}

Tableau::~Tableau()
{
	delete[] data;
}

Tableau::Tableau(const Tableau& T)
{
	this->taille = T.taille;
	data = new float[T.taille];
	for (int i = 0; i < T.taille; i++)
	{
		this->data[i] = T.data[i];
	}
}

Tableau& Tableau::operator=(const Tableau& T)
{

	if (this->taille != T.taille) {
		delete[] data;
		this->taille = T.taille;
		data = new float[this->taille];
	}
	for (int i = 0; i < T.taille; i++)
	{
		this->data[i] = T.data[i];
	}
	return *this;
	// TODO: insert return statement here
}





float* Tableau::operator[](int indice)
{
	if (indice >= 0 && indice < this->taille) {
		return &this->data[indice];
	}
	cout << "l'indice superieur a la taille du tableau!! modification impossible!!" << endl;
	exit(1);
	// TODO: insert return statement here
}
