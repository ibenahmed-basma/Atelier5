#include <iostream>
#include <set>
#include <vector>
#include <list>
using namespace std;

 
bool rechercherDansSet(const set<int>& s, int valeur) {
    return s.find(valeur) != s.end();
}


bool rechercherAvecIterateurs(set<int>::iterator debut,
                              set<int>::iterator fin,
                              int valeur) 
{
    for(auto it = debut; it != fin; it++) {
        if(*it == valeur)
            return true;
    }
    return false;
}

 
template <typename T, typename U>
bool rechercherTemplate(T debut, T fin, U valeur) {
    for(T it = debut; it != fin; it++) {
        if(*it == valeur)
            return true;
    }
    return false;
}

int main() {

    
    set<int> s;
    for(int i = 1; i <= 100; i++)
        s.insert(i);

     
    cout << "Recherche 50 dans set : "
         << (rechercherDansSet(s, 50) ? "OUI" : "NON") << endl;


     
    cout << "Recherche 75 avec iterateurs : "
         << (rechercherAvecIterateurs(s.begin(), s.end(), 75) ? "OUI" : "NON") 
         << endl;


     
    vector<string> v = {"bassma", "ali", "samir"};
    cout << "Recherche 'bassma' dans vector<string> : "
         << (rechercherTemplate(v.begin(), v.end(), string("bassma")) ? "OUI" : "NON")
         << endl;

     
    list<int> L = {10, 20, 30, 40};
    cout << "Recherche 30 dans list<int> : "
         << (rechercherTemplate(L.begin(), L.end(), 30) ? "OUI" : "NON")
         << endl;

     
    float tab[] = {1.1, 2.2, 3.3, 4.4};
    cout << "Recherche 2.2 dans tableau float : "
         << (rechercherTemplate(tab, tab + 4, 2.2f) ? "OUI" : "NON")
         << endl;

    return 0;
}
