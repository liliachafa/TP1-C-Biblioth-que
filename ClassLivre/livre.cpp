#include "livre.h"
#include <string>

Livre::Livre(const std::string& titre, const std::string& auteur,const std::string& langue, const std::string& genre, Date date, int ISBN, Lecteur lecteur)
    : titre_(titre), auteur_(auteur), langue_(langue), genre_(genre), date_(date), ISBN_(ISBN), lecteur_(lecteur) {}

const std::string& Livre::titre() const {
    return titre_;
}
const std::string& Livre::auteur() const {
    return auteur_;
}
const std::string& Livre::langue() const {
    return langue_;
}
const std::string& Livre::genre() const {
    return genre_;
}
Date Livre::date() const {
    return date_;
}

int Livre::ISBN() const {
    return ISBN_;
}
const Lecteur& Livre::lecteur() const {
    return lecteur_;
}   
