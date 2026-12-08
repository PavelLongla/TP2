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