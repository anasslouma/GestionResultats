#include"Groupe.hpp"
#include<stdexcept>

Groupe::Groupe()
{
    idGroupe = "G0";
    niveau = "Premiere";
    diplome = "ING";
    specialite = "INF";
    numGroupe = 1;
}
Groupe::Groupe(const std:: string& id,const std::string& niv,const std::string& dip,const std::string& spec,int num,const std::vector<GroupeModule>& mods,const std::vector<Etudiant>& etuds)
{
    setIdGroupe(id);
    setNiveau(niv);
    setDiplome(dip);
    setSpecialite(spec);
    setNumGroupe(num);
    setModules(mods);
    setEtudiants(etuds);

}
std::string Groupe ::getIdGroupe() const
{
    return idGroupe;
}
std::string Groupe::getNiveau()const
{
    return niveau;
}
std::string Groupe::getDiplome() const
{
    return diplome;
}
std::string Groupe::getSpecialite() const
{
    return specialite;
}
int Groupe::getNumGroupe() const
{
    return numGroupe;
}
const std::vector<GroupeModule>& Groupe::getModules() const
{
    return modules;
}
const std::vector<Etudiant>& Groupe::getEtudiants() const
{
    return etudiants;
}

void Groupe::setIdGroupe(const std::string& id)
{
    if(id.empty())
        throw std::invalid_argument("identifiant du groupe invalide");
    idGroupe=id;
}
void Groupe::setNiveau(const std::string& niv)
{
    if(niv.empty())
        throw std::invalid_argument("niveau invalide");
    niveau=niv;
}
void Groupe::setDiplome(const std::string& dip)
{
    if(dip.empty())
        throw std::invalid_argument("diplome invalide");
    diplome=dip;
}
void Groupe::setNumGroupe(int num)
{
    if(num<1)
        throw std::invalid_argument("numero groupe invalide");
    numGroupe = num;
}
void Groupe::setModules(const std::vector<GroupeModule>& mods)
{
    modules = mods;
}
void Groupe::setEtudiants(const std::vector<Etudiant>& etuds)
{
    for(std::size_t i=0;i<etuds.size();i++)
    {
        for(std::size_t j = i+1;j<etuds.size();j++)
        {
            if(etuds[i].getNumInscription()== etuds[j].getNumInscription())
            {
                throw std::invalid_argument("etudiant deja present dans le groupe");

            }
        }
    }
    etudiants = etuds;
}
std::ostream& operator<<(std::ostream& os,const Groupe& g)
{
    os<<"ID Groupe :"<<g.idGroupe<<'\n';
    os<<"Niveau:"<<g.niveau<<'\n';
    os<<"Diplome :"<<g.diplome<<'\n';
    os<<"Specialite :"<<g.specialite<<'\n';
    os<<"numero groupe:"<<g.numGroupe<<'\n';
    os<<"nombre de modules :"<<g.modules.size()<<'\n';
    os<<"nombre d etudiants  :"<<g.etudiants.size()<<'\n';

    return os;

}
