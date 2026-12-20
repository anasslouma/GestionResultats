#include "GroupeModule.hpp"
#include<stdexcept>

GroupeModule::GroupeModule()
{
    idGM = "GM0";
    nomGM = "Module";
    coefGM = 1.0;


}
GroupeModule::GroupeModule(string id,string nom,double coef,vector<Matiere> mat)
{
    setIdGM(id);
    setNomGM(nom);
    setCoefGM(coef);
    setMatieres(mat);
}
string GroupeModule::getIdGM() const
{

return idGM;
}
string GroupeModule::getNomGM() const
{
    return nomGM;

}
double GroupeModule::getCoefGM() const
{
    return coefGM;
}
vector<Matiere> GroupeModule::getMatieres() const
{
    return matieres;
}
void GroupeModule::setIdGM(string id)
{
    if(id.empty())
        throw invalid_argument("Identifiant du groupe module invalide");
    idGM = id;
}
void GroupeModule::setNomGM(string nom)
{
    if(nom.empty())
        throw invalid_argument("nom du groupe module invalide");
    nomGM=nom;
}
void GroupeModule::setCoefGM(double coef)
{
    if(coef<=0)
        throw invalid_argument("le coefficient doit etre positif");
    coefGM = coef;
}
void GroupeModule::setMatieres(vector<Matiere> mat)
{
    if(mat.empty())
        throw invalid_argument("le groupe module doit contenir au moins une matiere");
    matieres= mat;
}

void GroupeModule::ajouterMatiere(Matiere m)
{
    for(int i=0;i< matieres.size();i++)
    {
        if(matieres[i].getIdMatiere()==m.getIdMatiere())
        {
            throw invalid_argument("cette matiere existe deja");
        }
    }
    matieres.push_back(m);
}
ostream& operator<<(ostream& os,const GroupeModule& gm)
{
    os<<"ID Groupe Module :"<<gm.idGM<<endl;
    os<<"Nom:"<<gm.nomGM<<endl;
    os<<"Coefficient :"<<gm.coefGM<<endl;
    os<<"Nombre de matieres :"<<gm.matieres.size()<<endl;
    return os;
}
