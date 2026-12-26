#ifndef CLIENT_H
#define CLIENT_H

#include <string>
#include <ostream>

class Client {
    private :
    std::string id_ ;
    std::string nom_ ;
    std::string prenom_ ;

    public :
    Client (const std::string& id, const std::string& nom , const std::string& prenom);

    std::string id() const ;
    std::string nom() const ;
    std::string prenom() const ;

};

std::ostream& operator<<(std::ostream& out, const Client& client) ;

#endif