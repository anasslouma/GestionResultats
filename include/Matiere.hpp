 #ifndef MATIERE_HPP
#define MATIERE_HPP
#include<iostream>
#include<string>

class Matiere{
    private:
        std::string idMatiere;
        std::string nomMatiere;
        double coef;
        int idEnseignant;
    public:
        Matiere();
        Matiere(const std::string& id,const std::string& nom,double c,int idEns);
        std::string getIdMatiere() const;
        std::string getNomMatiere() const;
        double getCoef() const;
        int getIdEnseignant() const;
        void setIdMatiere(const std::string& id);
        void setNomMatiere(const std::string& nom);
        void setCoef(double c);
        void setIdEnseignant(int idEns);
        friend std::ostream& operator<<(std::ostream& os,const Matiere& m);






};
#endif
