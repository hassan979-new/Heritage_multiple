#include <iostream>
#include <string>
using namespace std;

class Utilisateur
{
protected:
    int id;
    string login;

public:
    Utilisateur(int id = 0, string login = "")
    {
        this->id = id;
        this->login = login;
    }

    virtual void afficherInfos() const
    {
        cout << "ID : " << id << endl
             << "Login : " << login << endl;
    }
};

class Administrateur : virtual public Utilisateur
{
protected:
    string droitsAcces;

public:
    Administrateur(int id = 0, string login = "", string droits = "")
        : Utilisateur(id, login), droitsAcces(droits) {}

    void gererSysteme() const
    {
        cout << "[Administrateur] Gestion du systeme en cours..." << endl;
    }

    void afficherInfos() const override
    {
        Utilisateur::afficherInfos();
        cout << "Droits d'acces : " << droitsAcces << endl;
    }
};

class Moderateur : virtual public Utilisateur
{
protected:
    int niveauModeration;

public:
    Moderateur(int id = 0, string login = "", int niveau = 0)
        : Utilisateur(id, login), niveauModeration(niveau) {}

    void modererContenu() const
    {
        cout << "[Moderateur] Moderation du contenu en cours..." << endl;
    }

    void afficherInfos() const override
    {
        Utilisateur::afficherInfos();
        cout << "Niveau de moderation : " << niveauModeration << endl;
    }
};

class SuperUtilisateur : public Administrateur, public Moderateur
{
public:
    SuperUtilisateur(int id, string login, string droits, int niveau)
        : Utilisateur(id, login), Administrateur(id, login, droits), Moderateur(id, login, niveau) {}

    void afficherInfos() const override
    {
        cout << "=== Super Utilisateur ===" << endl;
        Utilisateur::afficherInfos();
        cout << "Droits d'acces : " << droitsAcces << endl;
        cout << "Niveau de moderation : " << niveauModeration << endl;
    }

    void gererSystemeEtModerer() const
    {
        gererSysteme();
        modererContenu();
    }
};

int main()
{
    int choix;
    SuperUtilisateur *su = nullptr;

    do
    {
        cout << "===== MENU SYSTEME UTILISATEURS =====" << endl;
        cout << "1. Créer un SuperUtilisateur" << endl;
        cout << "2. Afficher SuperUtilisateur informations" << endl;
        cout << "3. Gérer le système" << endl;
        cout << "4. Modérer le contenu" << endl;
        cout << "5. Tout faire (Admin + Moderation)" << endl;
        cout << "0. Quitter" << endl;
        cout << "Choix : ";
        cin >> choix;
        cin.ignore();

        switch (choix)
        {
        case 1:
        {
            int id, niveau;
            string login, droits;
            cout << "Entrez l'identifiant : ";
            cin >> id;
            cin.ignore();
            cout << "Entrez le login : ";
            getline(cin, login);
            cout << "Entrez les droits d'acces : ";
            getline(cin, droits);
            cout << "Entrez le niveau de moderation : ";
            cin >> niveau;
            su = new SuperUtilisateur(id, login, droits, niveau);
            cout << "SuperUtilisateur cree avec succes !" << endl;
            break;
        }
        case 2:
            if (su)
                su->afficherInfos();
            else
                cout << "Aucun SuperUtilisateur cree." << endl;
            break;
        case 3:
            if (su)
                su->gererSysteme();
            else
                cout << "Aucun SuperUtilisateur cree." << endl;
            break;
        case 4:
            if (su)
                su->modererContenu();
            else
                cout << "Aucun SuperUtilisateur cree." << endl;
            break;
        case 5:
            if (su)
                su->gererSystemeEtModerer();
            else
                cout << "Aucun SuperUtilisateur cree." << endl;
            break;
        case 0:
            cout << "Fermeture du programme..." << endl;
            break;
        default:
            cout << "Choix invalide !" << endl;
        }
    } while (choix != 0);

    delete su;
    return 0;
}
