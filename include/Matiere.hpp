#ifndef MATIERE_HPP
#define MATIERE_HPP
#include<iostream>
#include<string>
using namespace std;
class Matiere{
    private:
        string idMatiere;
        string nomMatiere;
        double coef;
        int idEnseignant;
    public:
        Matiere();
        Matiere(string id,string nom,double c,int idEns);
        string getIdMatiere() const;
        string getNomMatiere() const;
        double getCoef() const;
        int getIdEnseignant() const;
        void setIdMatiere(string id);
        void setNomMatiere(string nom);
        void setCoef(double c);
        void setIdEnseignant(int idEns);
        friend ostream& operator<<(ostream& os,const Matiere& m);






};
#endif
