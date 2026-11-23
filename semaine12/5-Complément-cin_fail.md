# Complément facultatif (erreur d'entrée cin)

Pour prévenir les erreurs et le plantage de l'application quand on entre un type non compatible dans l'entrée cin, on peut encapsuler la question dans une boucle comme ceci:

```cpp
#include <iostream>
#include <limits>
// généré et adapté de l'IA

using namespace std;

void essai(){
    int age;
    bool echec = true;

    while (echec) {
        cout << "Enter your age: ";
        cin >> age;

        if (cin.fail()) {
            cout << "Entrée erronnée. SVP entrez un nombre." << endl;
            cin.clear(); // effacer les états d'erreur levés
            // effacer les éléments restants dans le buffer
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        } else {
            echec = false;
        }
    }

    cout << "Votre age est: " << age << endl;

}

int main() {
    essai();
    return 0;
}
```