#ifndef CHAMBRE_H
#define CHAMBRE_H

#include <string>

class Chambre {
    private :
    int numero_ ;
    std::string type_ ;
    double prix_nuitee_ ;
    bool est_disponible_ ;

    public :
    Chambre(int numero, const std::string& type, double prix_nuitee);
    int numero() const ;
    std::string type() const ;
    double prixNuitee() const ;
    bool estDisponible() const ; 
    bool modifierPrix(double new_price) ;
    void marquerDispo() ;
    void marquerIndispo() ;
};

#endif