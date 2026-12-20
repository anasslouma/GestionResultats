#include "Matiere.hpp"
#include<stdexcept>
 Matiere::Matiere()
 {

     idMatiere ="";
     nomMatiere = "";
     coef = 1.0;
     idEnseignant = 1;

 }
 Matiere::Matiere(string id,string nom,double c,int idEns)
 {
     setIdMatiere(id);
     setNomMatiere(nom);
     setCoef(c);
     setIdEnseigant(idEns);
 }
 string Matiere::getIdMatiere() const{
     return idMatiere;

 }
 string Matiere::getNomMatiere() const{
     return nomMatiere;
 }
 double Matiere::getCoef() const{
     return coef;
 }
 int Matiere::getIdEnseignant() const
 {

     return idEnseignant;
 }
 void Matiere::setIdMatiere(string id)
 {

     if(id.empty())
        throw invalid_argument("identifiant invalide");
     idMatiere=id;
 }
 void Matiere::setNomMatiere(string nom)
 {

     if(nom.empty())
        throw invalid_argument("nom de la matiere invalide");
     nomMatiere = nom;
 }
 void Matiere::setCoef(double c )
 {

    if(c<=0)
        throw invalid_argument("le coefficient doit etre positif");
    coef=c;
 }
 void Matiere::setIdEnseignant(int idEns)
 {
     if(idEns<=0)
        throw invalid_argument("identifiant enseignant invalide");
     idEnseignant=idEns;
 }
 ostream& operator<<(ostream& os,const Matiere& m)
 {
     os<< "ID Matiere:"<< m.idMatiere<<endl;
     os<< "Nom Matiere:"<< m.nomMatiere<<endl;
     os<< "Coefficient :"<< m.coef<<endl;
     os<< "ID Enseignant :"<< m.idEnseignant<<endl;
     return os;
 }


