 #include "GroupeModule.hpp"
#include <stdexcept>

GroupeModule::GroupeModule() {
    idGM = "GM0";
    nomGM = "Module";
    coefGM = 1.0;
}

GroupeModule::GroupeModule(const std::string& id, const std::string& nom,
                           double coef, const std::vector<Matiere>& mat) {
    setIdGM(id);
    setNomGM(nom);
    setCoefGM(coef);
    setMatieres(mat);
}

std::string GroupeModule::getIdGM() const {
    return idGM;
}

std::string GroupeModule::getNomGM() const {
    return nomGM;
}

double GroupeModule::getCoefGM() const {
    return coefGM;
}

const std::vector<Matiere>& GroupeModule::getMatieres() const {
    return matieres;
}

void GroupeModule::setIdGM(const std::string& id) {
    if (id.empty())
        throw std::invalid_argument("Identifiant du groupe module invalide");
    idGM = id;
}

void GroupeModule::setNomGM(const std::string& nom) {
    if (nom.empty())
        throw std::invalid_argument("Nom du groupe module invalide");
    nomGM = nom;
}

void GroupeModule::setCoefGM(double coef) {
    if (coef <= 0)
        throw std::invalid_argument("Le coefficient doit etre positif");
    coefGM = coef;
}

void GroupeModule::setMatieres(const std::vector<Matiere>& mat) {
    if (mat.empty())
        throw std::invalid_argument("Le groupe module doit contenir au moins une matiere");
    matieres = mat;
}

void GroupeModule::ajouterMatiere(const Matiere& m) {
    for (size_t i = 0; i < matieres.size(); i++) {
        if (matieres[i].getIdMatiere() == m.getIdMatiere()) {
            throw std::invalid_argument("Cette matiere existe deja");
        }
    }
    matieres.push_back(m);
}

std::ostream& operator<<(std::ostream& os, const GroupeModule& gm) {
    os << "ID Groupe Module : " << gm.idGM << '\n';
    os << "Nom : " << gm.nomGM << '\n';
    os << "Coefficient : " << gm.coefGM << '\n';
    os << "Nombre de matieres : " << gm.matieres.size() << '\n';
    return os;
}
