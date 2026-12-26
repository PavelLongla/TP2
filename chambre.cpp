#include "chambre.h"
#include <stdexcept>

Chambre::Chambre(int numero, const std::string& type, double prix_nuitee): numero_(numero), type_(type), prix_nuitee_(prix_nuitee), est_disponible_(true) {
    if (numero_ < 0) {
        throw std::invalid_argument("Numero de chambre invalide");
    }

    if (type_.empty()){
        throw std::invalid_argument("Une chambre doit avoir un type");
    }

    if (prix_nuitee_ < 0){
        throw std::invalid_argument("Prix par nuit invalide");
    }
}

int Chambre::numero() const { return numero_ ;}
std::string Chambre::type() const { return type_ ;}
double Chambre::prixNuitee() const { return prix_nuitee_ ;}
bool Chambre::estDisponible() const { return est_disponible_ ;}

bool Chambre::modifierPrix(double new_price) {
    if (new_price < 0){
        return false ;
    }

    prix_nuitee_ = new_price ;
    return true ;
}

void Chambre::marquerDispo() {
    est_disponible_ = true ;
} ;

void Chambre::marquerIndispo() {
    est_disponible_ = false ;
}

std::ostream& operator<<(std::ostream& out, const Chambre& chambre) {
    out << "chambre N° "<< chambre.numero() << ", Type : " << chambre.type() << ", Prix : " << chambre.prixNuitee() << " euro";
    return out;
}