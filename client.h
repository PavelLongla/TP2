#ifndef CLIENT_H
#define CLIENT_H

#include <string>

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

#endif