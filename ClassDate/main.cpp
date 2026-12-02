#include <iostream>
#include "Date.h"

int main() {
    Date birthday(05,24,2006);
    std::cout << "My birthday is: " << birthday.month() << "/" << birthday.day() << "/" << birthday.year() << std::endl;
    return 0;
}