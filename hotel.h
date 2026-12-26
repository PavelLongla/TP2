#ifndef HOTEL_H
#define HOTEL_H

#include "chambre.h"
#include <string>
#include <vector>

class Hotel {
    private :
    std::string id_hotel_ ;
    std::string nom_hotel_ ;
    std::string ville_ ;
    std::vector <Chambre> chambre_ ;
    //int nbre_ ;

    public :
    Hotel(const std::string& id_hotel, const std::string& nom_hotel, const std::string& ville);
    std::string idHotel() const ;
    std::string nomHotel() const ;
    std::string ville() const ;
    std::vector <Chambre> chambre() const ;
    //int nbre() const ;

    bool trouverChambre(Chambre chambre_t);
    bool ajouterChambre(Chambre chambre_a) ;
    bool supprimerChambre(Chambre chambre_s) ;
    
};

std::ostream& operator<<(std::ostream& out, const Hotel& hotel) ;

#endif