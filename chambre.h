#ifndef CHAMBRE_H
#define CHAMBRE_H

#include <string>

class Chambre {
    private :
    int numero_ ;
    std::string type_ ;
    double prix_nuitee_ ;

    public :
    Chambre(int numero, const std::string& type, double prix_nuitee);
    int numero() const ;
    std::string type() const ;
    double prixNuitee() const ;
    bool modifierPrix(double new_price) ;
};

#endif