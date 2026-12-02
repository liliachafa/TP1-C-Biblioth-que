#ifndef EMPRUNT_H
#define EMPRUNT_H
#include <string>
#include "Date.h"

class Emprunt { 
    private:
        int id_;
        int ISBN_;
        Date date;
    public:
        Emprunt(int id = 0, int ISBN = 0, const Date& date = Date());
        int id() const;
        int ISBN() const;
        const Date& date() const;
};
#endif