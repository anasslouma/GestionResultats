#include"Note.hpp"
#include<stdexcept>

Note::Note()
{
    idMatiere = "";
    numInscription = 0;
    valeur = 0.0;
    type = TypeNote::DS;

}
Note::Note(string id,int num,double val,TypeNote t)
{
    setIdMatiere(id);
    setNumInscription(num);
    setValeur(val);
    setType(t);
}

string Note::getIdMatiere() const
{
    return idMatiere;
}
int Note::getNumInscription() const
{
    return numInscription;
}
double Note::getValeur() const
{
    return valeur;
}
TypeNote Note::getType() const
{
    return type;
}
void Note::setIdMatiere(string id)
{
    if(id.empty())
        throw invalid_argument("identifiant matiere invalide");
    idMatiere = id;
}
void Note::setNumInscription(int num)
{
    if(num<=0)
        throw invalid_argument("Numero inscription invalide");
    numInscription = num;
}
void Note::setValeur(double val)
{
    if(val<0||val>20)
        throw invalid_argument("la note doit etre entre 0 et 20");
    valeur = val;
}
void Note::setType(TypeNote t)
{
    if(t!=TypeNote::DS&& t!=TypeNote::TP && t!=TypeNote::Examen)
        throw invalid_argument("Type de note invalide");
    type = t;

}
ostream& operator<<(ostream& os,const Note& n)
{
    os<<"ID MATIERE:"<<n.idMatiere<<endl;
    os<<"Numero inscription:"<<n.numInscription<<endl;
    os<<"Valeur: "<<n.valeur<<endl;
    os<<"Type:";
    switch(n.type)
    {
    case TypeNote::DS:
        os<<"DS";
        break;
    case TypeNote::TP:
        os<<"TP";
        break;
    case TypeNote::Examen:
        os<<"Examen";
        break;
    }
    return os;

}
