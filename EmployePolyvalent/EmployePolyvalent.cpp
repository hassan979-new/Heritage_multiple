#include <iostream>
using namespace std;

class Technicien{
    protected :
        double salaire;
    
    public :
        Technicien(double s) {
            salaire =s;
        }

        void afficherSalaire(){
            cout<<"Salire de technicien :"<<salaire<<endl;
        }
};

class Comptable{
    protected :
        double salaire;
    
    public :
        Comptable(double s) {
            salaire =s;
        }

        void afficherSalaire(){
            cout<<"Salire de Comptable :"<<salaire<<endl;
        }
};

class EmployePolyvalent : public Technicien, public Comptable{
    public :
        EmployePolyvalent(double sT, double sC) : Technicien(sT), Comptable(sC){};

        void afficherSalaire(){
            cout<<"Employe Polyvalent :"<<endl;
            Technicien::afficherSalaire();
            Comptable::afficherSalaire();
        }
};

int main(int argc, char const *argv[])
{
    EmployePolyvalent e1(7000.32,4000.32);
    e1.afficherSalaire();
    return 0;
}
