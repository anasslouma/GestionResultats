#include "GestionResultats.hpp"
#include "Matiere.hpp"

using namespace std;

void GestionResultats::ajouterGroupe(const Groupe& g) {
    groupes.push_back(g);
}

void GestionResultats::ajouterNote(const Note& n) {
    notes.push_back(n);
}
double GestionResultats::moyenneMatiere(int num, const string& id) const {
    double ds = 0, tp = 0, examen = 0;
    bool trouveDS = false, trouveTP = false, trouveExamen = false;

    for (size_t i = 0; i < notes.size(); i++) {
        if (notes[i].getNumInscription() == num &&
            notes[i].getIdMatiere() == id) {

            if (notes[i].getType() == TypeNote::DS) {
                ds = notes[i].getValeur();
                trouveDS = true;
            } else if (notes[i].getType() == TypeNote::TP) {
                tp = notes[i].getValeur();
                trouveTP = true;
            } else if (notes[i].getType() == TypeNote::Examen) {
                examen = notes[i].getValeur();
                trouveExamen = true;
            }
        }
    }

    double somme = 0, coef = 0;
    if (trouveDS) {
        somme += ds * 0.3;
        coef += 0.3;
    }
    if (trouveTP) {
        somme += tp * 0.2;
        coef += 0.2;
    }
    if (trouveExamen) {
        somme += examen * 0.5;
        coef += 0.5;
    }

    if (coef == 0) return 0;
    return somme / coef;
}

double GestionResultats::moyenneModule(int num, const GroupeModule& gm) const {
    const vector<Matiere>& matieres = gm.getMatieres();
    double somme = 0, totalCoef = 0;

    for (size_t i = 0; i < matieres.size(); i++) {
        somme += moyenneMatiere(num, matieres[i].getIdMatiere())
                 * matieres[i].getCoef();
        totalCoef += matieres[i].getCoef();
    }

    if (totalCoef == 0) return 0;
    return somme / totalCoef;
}

double GestionResultats::moyenneGenerale(int num, const Groupe& g) const {
    const vector<GroupeModule>& modules = g.getModules();
    double somme = 0, totalCoef = 0;

    for (size_t i = 0; i < modules.size(); i++) {
        somme += moyenneModule(num, modules[i])
                 * modules[i].getCoefGM();
        totalCoef += modules[i].getCoefGM();
    }

    if (totalCoef == 0) return 0;
    return somme / totalCoef;
}

string GestionResultats::resultat(double moyenne) const {
    if (moyenne >= 10) return "Admis";
    return "Ajourne";
}

string GestionResultats::mention(double moyenne) const {
    if (moyenne < 10) return "";
    if (moyenne < 12) return "Passable";
    if (moyenne < 14) return "Assez Bien";
    if (moyenne < 16) return "Bien";
    if (moyenne < 18) return "Tres Bien";
    return "Excellent";
}
