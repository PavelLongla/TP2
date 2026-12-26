#include "hotel.h"
#include <stdexcept>

Hotel::Hotel(const std::string& id_hotel, const std::string& nom_hotel, const std::string& ville): id_hotel_(id_hotel), nom_hotel_(nom_hotel), ville_(ville) {
    if (id_hotel_.empty()){
        throw std::invalid_argument("Un hotel doit avoir un identifiant");
    }

    if (nom_hotel_.empty()){
        throw std::invalid_argument("Un hotel doit avoir un nom");
    }

    if (ville_.empty()){
        throw std::invalid_argument("Un hotel doit avoir une ville");
    }
    
}

std::string Hotel::idHotel() const { return id_hotel_ ;}
std::string Hotel::nomHotel() const { return nom_hotel_ ;}
std::string Hotel::ville() const {return ville_ ;}
std::vector <Chambre> Hotel::chambre() const {return chambre_ ;}
//int Hotel::nbre() const { return nbre_ ;}

bool Hotel::trouverChambre(Chambre chambre_t) {
    for ( size_t i = 0 ; i < chambre_.size() ; i++) {
        if (chambre_t.numero() == chambre_[i].numero() ) {
            return true ;
        }
    }
    return false ;
}

bool Hotel::ajouterChambre(Chambre chambre_a) {
    if (trouverChambre(chambre_a)){
        return false ;
    }

    chambre_.push_back(chambre_a);
    return true ;
}

bool Hotel::supprimerChambre(Chambre chambre_s) {
    int num = -1 ;
    for ( size_t i = 0 ; i < chambre_.size() ; i++) {
        if (chambre_s.numero() == chambre_[i].numero() ) {
            num = i ;
        }
    }
    //nbre_ = num ;

    if (num == -1) {
        return false ;
    }

    chambre_.erase(chambre_.begin() + num ) ;
    return true ;
}

std::ostream& operator<<(std::ostream& out, const Hotel& hotel) {
    out << "id : " << hotel.idHotel() << ", Nom : " << hotel.nomHotel() << ", Ville : " << hotel.ville() ;
    return out ;
}