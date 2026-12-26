#ifndef RESERVATION_H
#define RESERVATION_H

#include "hotel.h"
#include "date.h"
#include "client.h"

class Reservation {
    private :
    Date date_debut_ ;
    int nombre_nuits_ ;
    std::string id_hotel_ ;
    int id_chambre_ ;
    std::string id_client_ ;
    double montant_chambre_;
    double montant_total_ ;

    public :
    Reservation(Date& date_debut , int nombre_nuits, Hotel& hotel, Chambre& chambre, Client& client);
    Date dateDebut() const ;
    int nombreNuits() const ;
    std::string idHotel() const ;
    int idChambre() const ;
    std::string idClient() const ;
    double montantChambre() const ;
    double montantTotal() const ;

    void modifierDateSejour(Date& new_date) ;
    void calculMontantTotal() ;

};

#endif 