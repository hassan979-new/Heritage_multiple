#include <iostream>
using namespace std;

class Personne
{
protected:
    string nom, prenom;

public:
    Personne(string n, string p)
    {
        nom = n;
        prenom = p;
    }

    void afficher()
    {
        cout << "Le nom est : " << nom << endl
             << "Et le prenom est : " << prenom << endl;
    }
};

class Chercher
{
protected:
    string domainRecherch;

public:
    Chercher(string d)
    {
        domainRecherch = d;
    }

    void afficher()
    {
        cout << "La domain de rechrche est : " << domainRecherch << endl;
    }
};

class EnseignantChercheur : public Personne, public Chercher
{
public:
    EnseignantChercheur(string n, string p, string d) : Personne(n, p), Chercher(d) {};

    void afficher()
    {
        cout << "Enseignant chercheur : " << endl;
        Personne::afficher();
        Chercher::afficher();
    }
};

int main(int argc, char const *argv[])
{
    EnseignantChercheur e1("Agouram", "Hassan", "cybersecurite");
    e1.afficher();
    cout << endl;
    e1.Personne::afficher();
    cout << endl;
    e1.Chercher::afficher();
    return 0;
}
