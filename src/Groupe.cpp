 #include "Groupe.hpp"
#include <stdexcept>

Groupe::Groupe() {
    idGroupe = "G0";
    niveau = "Premiere";
    diplome = "ING";
    specialite = "INF";
    numGroupe = 1;
}

Groupe::Groupe(const std::string& id, const std::string& niv,
               const std::string& dip, const std::string& spec,
               int num, const std::vector<GroupeModule>& mods,
               const std::vector<Etudiant>& etuds) {
    setIdGroupe(id);
    setNiveau(niv);
    setDiplome(dip);
    setSpecialite(spec);
    setNumGroupe(num);
    setModules(mods);
    setEtudiants(etuds);
}

std::string Groupe::getIdGroupe() const {
    return idGroupe;
}

std::string Groupe::getNiveau() const {
    return niveau;
}

std::string Groupe::getDiplome() const {
    return diplome;
}

std::string Groupe::getSpecialite() const {
    return specialite;
}

int Groupe::getNumGroupe() const {
    return numGroupe;
}

const std::vector<GroupeModule>& Groupe::getModules() const {
    return modules;
}

const std::vector<Etudiant>& Groupe::getEtudiants() const {
    return etudiants;
}

void Groupe::setIdGroupe(const std::string& id) {
    if (id.empty())
        throw std::invalid_argument("Identifiant du groupe invalide");
    idGroupe = id;
}

void Groupe::setNiveau(const std::string& niv) {
    if (niv.empty())
        throw std::invalid_argument("Niveau invalide");
    niveau = niv;
}

void Groupe::setDiplome(const std::string& dip) {
    if (dip.empty())
        throw std::invalid_argument("Diplome invalide");
    diplome = dip;
}

void Groupe::setSpecialite(const std::string& spec) {
    if (spec.empty())
        throw std::invalid_argument("Specialite invalide");
    specialite = spec;
}

void Groupe::setNumGroupe(int num) {
    if (num < 1)
        throw std::invalid_argument("Le numero du groupe doit etre >= 1");
    numGroupe = num;
}

void Groupe::setModules(const std::vector<GroupeModule>& mods) {
    modules = mods;
}

void Groupe::setEtudiants(const std::vector<Etudiant>& etuds) {
    etudiants = etuds;
}

std::ostream& operator<<(std::ostream& os, const Groupe& g) {
    os << "Groupe [" << g.idGroupe << "] " << g.niveau << " "
       << g.diplome << " " << g.specialite << " G" << g.numGroupe
       << " (" << g.etudiants.size() << " etudiants, "
       << g.modules.size() << " modules)";
    return os;
}
