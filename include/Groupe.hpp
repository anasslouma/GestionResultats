#ifndef GROUPE_HPP
#define GROUPE_HPP

#include<iostream>
#include<string>

using namespace std;

class Groupe{
private:
    string idGroupe;
    string niveau;
    string diplome;
public:
    Groupe();
    Groupe(string id,string niv,string dip);
    string getIdGroupe() const;
    string getNiveau() const;
    string getDiplome() const;

    void setIdGroupe(string id);
    void setNiveau(string niv);
    void setDiplome(string dip);
    friend ostream& operator<<(ostream& os, const Groupe& g);



};
#endif
