
#include <iostream>
#include <string>
#include <clocale>
#include <fstream>

using namespace std;

struct Article {
	int id = -1;
	string nom = "";
	int quantite = 0;
	float prix = 0;
};


void afficherArticle(Article tableau[], int taille) {
	cout << "************************************" << endl;
	cout << "Liste d'articles: " << endl;

	for (int i = 0; i < taille; i++) {
		if (tableau[i].nom != "") {
			cout << tableau[i].id << " " << tableau[i].nom << ", " << tableau[i].prix << "$, il en reste " << tableau[i].quantite << " en inventaire." << endl;
		}

	}
	cout <<endl;
}


Article creerArticle() {
	Article monArticle;

	cout << "Quel est le numéro de l'article?" << endl;
	cin >> monArticle.id;

	string leNom;
	do {
		cout << "Quel est le nom de l'article? " << endl;
		cin >> leNom;
	} while (leNom == "");

	monArticle.nom = leNom;

	float lePrix;
	do {
		cout << "Quel est le prix? " << endl;
		cin >> lePrix;
	} while (lePrix <= 0);

	monArticle.prix = lePrix;

	float laQuantite;
	do {
		cout << "Quelle est la quantité en inventaire? " << endl;
		cin >> laQuantite;
	} while (laQuantite < 0);

	monArticle.quantite = laQuantite;

	return monArticle;
}

void ajouterArticle(Article tableau[], int taille, Article article) {
	for (int i = 0; i < taille; i++) {
		if (tableau[i].id == -1) {
			tableau[i] = article;
			break;
		}
	}
}

int rechercherArticle(Article tableau[], int taille, string mot) {
	int quantite = 0;
	for (int i = 0; i < taille; i++) {
		if (tableau[i].nom == mot) {
			quantite += tableau[i].quantite;
		}
	}
	return quantite;
}

int rechercherArticle(Article tableau[], int taille, int id) {
	int quantite = 0;
	for (int i = 0; i < taille; i++) {
		if (tableau[i].id == id) {
			quantite += tableau[i].quantite;
		}
	}
	return quantite;
}

float calculerValeurStock(Article tab[], int taille) {
	float stock = 0;
	for (int i = 0; i < taille; i++) {
		if (tab[i].id != -1) {
			stock += tab[i].quantite * tab[i].prix;
		}
	}
	return stock;
}

bool vendreArticle(Article tab[], int taille, string nom, int quantite) {
	bool vente = true;
	for (int i = 0; i < taille; i++) {
		if (tab[i].nom == nom && tab[i].quantite >= quantite) {
			tab[i].quantite = tab[i].quantite - quantite;
			cout << "article vendu, nouvelle quantité: "<< tab[i].quantite <<endl;
			return true;
		}
	}
	cout << "article non trouvé"<<endl;
	return false;
}

void creerRapport(Article tab[], int taille) {
	fstream fichier;
	fichier.open("inventaire.txt", ios::out);

	if (!fichier) {
		cout << "Erreur lors de l'ouverture" << endl;
		exit(1);
	}

	fichier << "************************************" << endl;
	fichier << "Liste d'articles: " << endl;

	for (int i = 0; i < taille; i++) {
		if (tab[i].nom != "") {
			fichier << tab[i].id << " " << tab[i].nom << ", " << tab[i].prix << "$, il en reste " << tab[i].quantite << " en inventaire." << endl;
		}

	}

	fichier.close();
}

bool lireFichier(Article tab[], int taille, string nomFichier) {
	fstream fichier;
	fichier.open(nomFichier, ios::in);

	if (!fichier) {
		cout << "Erreur lors de l'ouverture" << endl;
		return false;
	}

	int id;
	string nom;
	int qte;
	float prix;
	while (fichier >> id >> nom >> qte >> prix) {
		Article monArticle;
		monArticle.id = id;
		monArticle.nom = nom;
		monArticle.quantite = qte;
		monArticle.prix = prix;
		ajouterArticle(tab, taille, monArticle);
	}

	if (fichier.fail() && !fichier.eof()) {
		cout << "erreur de variables";
		return false;
	}

	fichier.close();
	return true;
}

void inventaire() {
	setlocale(LC_ALL, "");
	//test des diverses fonctions ici



}

int main(){
    inventaire();
    return 0;
}
