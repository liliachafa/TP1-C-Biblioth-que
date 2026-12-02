#ifndef LIVRE_H
#define LIVRE_H
#include <string>
#include "Date.h"
#include "lecteur.h"

class Livre {
private:
    std::string titre_;
    std::string auteur_;
    std::string langue_;
    std::string genre_;
    Date date_;
    int ISBN_;
    Lecteur lecteur_;
    
public:
    Livre(const std::string& titre, const std::string& auteur,const std::string& langue, const std::string& genre, Date date, int ISBN, Lecteur lecteur);
    const std::string& titre() const;
    const std::string& auteur() const;
    const std::string& langue() const;
    const std::string& genre() const;
    Date date() const;
    int ISBN() const;
    const Lecteur& lecteur() const;
};

#endif // LIVRE_H