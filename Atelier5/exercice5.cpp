#include <iostream>
using namespace std;

 
template <typename T>
T carre(T valeur) {
    return valeur * valeur;
}

int main() {
    int x = 4;
    double y = 2.5;

    cout << "Le carré de " << x << " est " << carre(x) << endl;
    cout << "Le carré de " << y << " est " << carre(y) << endl;

    return 0;
}
