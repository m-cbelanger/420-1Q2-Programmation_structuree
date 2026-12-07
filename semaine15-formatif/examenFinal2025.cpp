#include <iostream>
#include <fstream>
#include <regex>
#include <string>

using namespace std;

//Constantes:

//Question 1: struct Plat


//fonction fournie
void viderPlats(Plat tab[], int taille){
    for (int i = 0; i < taille; i++){
        tab[i].nom = "aucun";
        tab[i].prix = 0.0;
        for (int j = 0; j < NOMBRE_JOURS; j++){
            tab[i].commandesParJour[j] = 0;
        }
    }
}


//Question 2: remplirVentes


//Question 3: creerPlat


//Question 4: AjouterAuMenu


//Question 5a): calculerVentes


//Question 5b) : calculerVentesTotales


//Question 6: obtenirMeilleur


//Question 7: enregistrerPlats



int main()
{
    //Question 8a)


    //Question 8b)


    //Question 8c)


    //Question 8d)


    //Question 8e)


    //Question 8f)


    //Question 8g)


    return 0;
}

