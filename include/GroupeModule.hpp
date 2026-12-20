#ifndef GROUPEMODULE_HPP
#define GROUPEMODULE_HPP
#include<iostream>
#include<string>
#include<vector>
#include"Matiere.hpp"

using namespace std;

class GroupeModule{
private:
    string idGM;
    string nomGM;
    double coefGM;
    vector<Matiere> matieres;
public:
    GroupeModule();
    GroupeModule(string id,string nom,double coef,vector<Matiere> mat);
    string getIdGM() const;
    string getNomGM() const;
    double getCoefGM() const;
    vector<Matiere> getMatieres() const;
    void setIdGM(string id);
    void setNomGM(string nom);
    void setCoefGM(double coef);
    void setMatieres(vector<Matiere> mat);
    void ajouterMatiere(Matiere m);
    friend ostream& operator<<(ostream& os,const GroupeModule& gm);


};
#endif
