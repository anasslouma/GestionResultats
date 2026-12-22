 #include "Matiere.hpp"
#include<stdexcept>
 Matiere::Matiere()
 {

     idMatiere ="";
     nomMatiere = "";
     coef = 1.0;
     idEnseignant = 1;

 }
 Matiere::Matiere(const std::string& id,const std::string& nom,double c,int idEns)
 {
     setIdMatiere(id);
     setNomMatiere(nom);
     setCoef(c);
     setIdEnseignant(idEns);
 }
 std::string Matiere::getIdMatiere() const{
     return idMatiere;

 }
 std::string Matiere::getNomMatiere() const{
     return nomMatiere;
 }
 double Matiere::getCoef() const{
     return coef;
 }
 int Matiere::getIdEnseignant() const
 {

     return idEnseignant;
 }
 void Matiere::setIdMatiere(const std::string& id)
 {

     if(id.empty())
        throw std::invalid_argument("identifiant invalide");
     idMatiere=id;
 }
 void Matiere::setNomMatiere(const std::string& nom)
 {

     if(nom.empty())
        throw std::invalid_argument("nom de la matiere invalide");
     nomMatiere = nom;
 }
 void Matiere::setCoef(double c )
 {

    if(c<=0)
        throw std::invalid_argument("le coefficient doit etre positif");
    coef=c;
 }
 void Matiere::setIdEnseignant(int idEns)
 {
     if(idEns<=0)
        throw std::invalid_argument("identifiant enseignant invalide");
     idEnseignant=idEns;
 }

     std::ostream& operator<<(std::ostream& os, const Matiere& m) {
    os << "ID Matiere: " << m.idMatiere << std::endl;
    os << "Nom Matiere: " << m.nomMatiere << std::endl;
    os << "Coefficient: " << m.coef << std::endl;
    os << "ID Enseignant: " << m.idEnseignant << std::endl;
    return os;
}


