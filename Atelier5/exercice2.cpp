 #include <iostream>
using namespace std;

class Test {
public:
    static int tableau[];
public:
    static int division(int indice, int diviseur) {
        return tableau[indice] / diviseur;
    }
};

int Test::tableau[] = {17, 12, 15, 38, 29, 157, 89, -22, 0, 5};

int main() {
    int x, y;

    cout << "Entrez l’indice de l’entier à diviser:" << endl;
    cin >> x;

     
    if (x < 0 || x >= 10) {
        cout << "Erreur : indice hors limites !" << endl;
        return 0;   
    }

    cout << "Entrez le diviseur:" << endl;
    cin >> y;

    
    if (y == 0) {
        cout << "Erreur : division par zero impossible !" << endl;
        return 0;    
    }

    cout << "Le résultat de la division est:" << endl;
    cout << Test::division(x, y) << endl;

    return 0;
}
