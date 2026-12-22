#ifndef GESTIONRESULTATS_HPP
#define GESTIONRESULTATS_HPP

#include <string>
#include <vector>
#include "Groupe.hpp"
#include "GroupeModule.hpp"
#include "Note.hpp"

class GestionResultats {
private:
    std::vector<Groupe> groupes;
    std::vector<Note> notes;

public:
    void ajouterGroupe(const Groupe& g);
    void ajouterNote(const Note& n);

    double moyenneMatiere(int num, const std::string& id) const;
    double moyenneModule(int num, const GroupeModule& gm) const;
    double moyenneGenerale(int num, const Groupe& g) const;

    std::string resultat(double moyenne) const;
    std::string mention(double moyenne) const;
};

#endif
