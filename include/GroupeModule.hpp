#ifndef GROUPEMODULE_HPP
#define GROUPEMODULE_HPP
#include<iostream>
#include<string>
#include<vector>
#include"Matiere.hpp"



class GroupeModule{
private:
    std::string idGM;
    std::string nomGM;
    double coefGM;
    std::vector<Matiere> matieres;
public:
    GroupeModule();
    GroupeModule(const std::string& id,string nom,double coef,const std::vector<Matiere>& mat);
    std::string getIdGM() const;
    std::string getNomGM() const;
    double getCoefGM() const;
    const std::vector<Matiere>& getMatieres() const;
    void setIdGM(const std::string id);
    void setNomGM(const std::string nom);
    void setCoefGM(double coef);
    void setMatieres(const std::vector<Matiere>& mat);
    void ajouterMatiere(Matiere m);
    friend std::ostream& operator<<(std::ostream& os,const GroupeModule& gm);


};
#endif
