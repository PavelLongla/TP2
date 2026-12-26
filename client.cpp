#include "client.h"
#include <stdexcept>

Client::Client (const std::string& id, const std::string& nom , const std::string& prenom) : id_(id), nom_(nom), prenom_(prenom) {
    if (id_.empty()){
        throw std::invalid_argument("Un client doit avoir un identifiant");
    }

    if (nom_.empty()){
        throw std::invalid_argument("Un client doit avoir un nom");
    }

}

std::string Client::id() const { return id_ ;}
std::string Client::nom() const { return nom_ ;}
std::string Client::prenom() const { return prenom_ ;}

std::ostream& operator<<(std::ostream& out, const Client& client) {
    out << "id: " << client.id() << ", Nom: " << client.nom() << ", Prenom: " << client.prenom() ;
    return out ;
}
