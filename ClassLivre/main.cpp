#include "livre.h"
#include <iostream>

int main() {
    Date date(5, 24, 2006);
    Lecteur lecteur(1, "Doe", "John");
    Livre livre("The Great Gatsby", "F. Scott Fitzgerald", "English", "Novel", date, 1234567890, lecteur);

    std::cout << "Titre: " << livre.titre() << std::endl;
    std::cout << "Auteur: " << livre.auteur() << std::endl;
    std::cout << "Langue: " << livre.langue() << std::endl;
    std::cout << "Genre: " << livre.genre() << std::endl;
    std::cout << "Date: " << livre.date().month() << "/" << livre.date().day() << "/" << livre.date().year() << std::endl;
    std::cout << "ISBN: " << livre.ISBN() << std::endl;
    std::cout << "Lecteur ID: " << livre.lecteur().id() << std::endl;
    std::cout << "Lecteur Nom: " << livre.lecteur().nom() << std::endl;
    std::cout << "Lecteur Prenom: " << livre.lecteur().prenom() << std::endl;

    return 0;
}