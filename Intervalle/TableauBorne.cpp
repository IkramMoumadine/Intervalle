#include "TableauBorne.h"


/////remplissage du tableau à l'interieur du constructeur  + private (taille)  ****************

/*TableauBorne::TableauBorne(int t, float inf, float sup) :Tableau(t), inf(inf), sup(sup)
{
	float val;
	for (int i = 0; i < t; i++)
	{
		cout << "saisir T[" << i << "] = ";
		cin >> val;
		while (val > sup || val < inf) {
			cout << "valeur non autorisée de T[" << i << "] !!" << endl;
			cout << "saisir T[" << i << "] " << endl;
			cin >> val;
		}
		Tableau::operator[](i) = val;
	}

}*/

/////juste l'initialisation du tableau à l'interieur du constructeur  + protected (taille)  ****************
TableauBorne::TableauBorne(int t,float inf,float sup) :Tableau(t),inf(inf),sup(sup)
{
	for (int i = 0; i < t ; i++)
	{
		*Tableau::operator[](i) = 0;
	}

}
/////remplissage du tableau à l'exterieur du constructeur + protected (taille)  ****************
void TableauBorne::remplissage()
{
	float val;
	for (int i = 0; i < this->taille ; i++)
	{
		cout << "saisir T[" << i << "] = ";
		cin >> val;
		while (val > sup || val < inf) {
			cout << "valeur non autorisee de T[" << i << "] !!" << endl;
			cout << "saisir T[" << i << "] = ";
			cin >> val;
		}
		*Tableau::operator[](i) = val;
	}	
}
/////// operateur d'affectation =
TableauBorne& TableauBorne::operator=(const TableauBorne& T)
{
	this->inf = T.inf;
	this->sup = T.sup;

	Tableau::operator=(T);

	return *this;
}

void TableauBorne::operator[](int indice)
{
}

void TableauBorne::operator()(int indice, float nv)
{
	float* t;
	if (nv >= inf && nv <= sup) {
		t = Tableau::operator[](indice);
		*t = nv;
	}
	else
		cout << "valeur non autorisee!!!, car " << nv << " hors intervalle  " << endl;
}
