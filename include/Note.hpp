 #ifndef NOTE_HPP
#define NOTE_HPP

#include<iostream>
#include<string>



enum class TypeNote
{
    DS,
    TP,
    Examen
};
class Note
{
private:
    std::string idMatiere;
    int numInscription;
    double valeur;
    TypeNote type;
public:
    Note();
    Note(const std:: string& id,int num,double val,TypeNote t);
    std::string getIdMatiere() const;
    int getNumInscription() const;
    double getValeur() const;
    TypeNote getType() const;
    void setIdMatiere(const std::string& id);
    void setNumInscription(int num);
    void setValeur(double val);
    void setType(TypeNote t);
    friend std::ostream& operator<<(std::ostream& os,const Note& n);



};



#endif
