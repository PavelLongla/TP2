#include "reservation.h"
#include <stdexcept>

Reservation::Reservation(Date& date_debut , int nombre_nuits, Hotel& hotel, Chambre& chambre, Client& client) : date_debut_(date_debut), nombre_nuits_(nombre_nuits), id_hotel_(hotel.idHotel()), id_chambre_(chambre.numero()), id_client_(client.id()),montant_chambre_(chambre.prixNuitee()),montant_total_(0) {
    if(nombre_nuits_ < 0) {
        throw std::invalid_argument("Nombre de nuits du sejour invalide");
    }

    if(!hotel.trouverChambre(chambre)){
        throw std::invalid_argument("Chambre introuvable");
    }

    if(chambre.estDisponible() == false){
        throw std::invalid_argument("Chambre indisponible");
    }

    chambre.marquerIndispo() ;
    //montant_chambre_ = chambre.prixNuitee();
}

Date Reservation::dateDebut() const { return date_debut_ ;}
int Reservation::nombreNuits() const { return nombre_nuits_ ;}
std::string Reservation::idHotel() const { return id_hotel_ ;}
int Reservation::idChambre() const { return id_chambre_ ;}
std::string Reservation::idClient() const { return id_client_ ;}
double Reservation::montantChambre() const { return montant_chambre_ ;}
double Reservation::montantTotal() const { return montant_total_ ;}

void Reservation::modifierDateSejour(Date& new_date) {
    date_debut_.updateJour(new_date.jour());
    date_debut_.updateMois(new_date.mois());
    date_debut_.updateAnnee(new_date.annee());
}

void Reservation::calculMontantTotal() {
    montant_total_ = montant_chambre_ * nombre_nuits_ ;
}

