#include <iostream>
using namespace std;

class Vehicule
{
protected:
    string marque;
    string model;

public:
    Vehicule(string mq, string md)
    {
        marque = mq;
        model = md;
    }

    void afficherCaracteristiques()
    {
        cout << "La marque : " << marque << endl
             << "Le model : " << model << endl;
    }
};

class Thermique : public virtual Vehicule
{
protected:
    double consommationCarburant;

public:
    Thermique(string mq, string md, double cc) : Vehicule(mq, md)
    {
        consommationCarburant = cc;
    }

    void afficherCaracteristiques()
    {
        Vehicule::afficherCaracteristiques();
        cout << "Consommation carburant : " << consommationCarburant << endl;
    }
};

class Electrique : public virtual Vehicule
{
protected:
    double autonomieBatterie;

public:
    Electrique(string mq, string md, double ab) : Vehicule(mq, md)
    {
        autonomieBatterie = ab;
    }

    void afficherCaracteristiques()
    {
        Vehicule::afficherCaracteristiques();
        cout << "Autonomie batterie : " << autonomieBatterie << endl;
    }
};

class Hybride : public Thermique, public Electrique
{
public:
    Hybride(string mq, string md, double cc, double ab) : Vehicule(mq, md), Thermique(mq, md, cc), Electrique(mq, md, ab) {}

    void afficherCaracteristiques()
    {
        cout << "Vehicule Hybride: " << endl;
        Vehicule::afficherCaracteristiques();
        cout << "Consommation carburant : " << consommationCarburant << endl;
        cout << "Autonomie batterie : " << autonomieBatterie << endl;
    }
};

int main(int argc, char const *argv[])
{
    Hybride v1("Toyota", "yaris", 4.3, 1000);
    v1.afficherCaracteristiques();
    return 0;
}
