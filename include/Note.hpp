#ifndef NOTE_HPP
#define NOTE_HPP

#include<iostream>
#include<string>

using namespace std;

enum class TypeNote
{
    DS,
    TP,
    Examen
};
class Note
{
private:
    string idMatiere;
    int numInscription;
    double valeur;
    TypeNote type;
public:
    Note();
    Note(string id,int num,double val,TypeNote t);
    string getIdMatiere() const;
    int getNumInscription() const;
    double getValeur() const;
    TypeNote getType() const;
    void setIdMatiere(string id);
    void setNumInscription(int num);
    void setValeur(double val);
    void setType(TypeNote t);
    friend ostream& operator<<(ostream& os,const Note& n);



};



#endif
