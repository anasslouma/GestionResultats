#include"Groupe.hpp"
#include<stdexcept>

Groupe::Groupe()
{
    idGroupe = "G0";
    niveau = "Premiere";
    diplome = "ING";
}
Groupe::Groupe(string id,string niv,string dip)
{
    setIdGroupe(id);
    setNiveau(niv);
    setDiplome(dip);

}
string Groupe ::getIdGroupe() const
{
    return idGroupe;
}
string Groupe::getNiveau()const
{
    return niveau;
}
string Groupe::getDiplome() const
{
    return diplome;
}
void Groupe::setIdGroupe(string id)
{
    if(id.empty())
        throw invalid_argument("identifiant du groupe invalide");
    idGroupe=id;
}
void Groupe::setNiveau(string niv)
{
    if(niv.empty())
        throw invalid_argument("niveau invalide");
    niveau=niv;
}
void Groupe::setDiplome(string dip)
{
    if(dip.empty())
        throw invalid_argument("diplome invalide");
    diplome=dip;
}
ostream& operator<<(ostream& os,const Groupe& g)
{
    os<<"ID Groupe :"<<g.idGroupe<<endl;
    os<<"Niveau:"<<g.niveau<<endl;
    os<<"Diplome :"<<g.diplome<<endl;
    return os;

}
