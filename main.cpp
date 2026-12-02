#include <iostream>
#include "date.h"

int main() {
    Date a_day(6,21, 2026);
    std::cout << "Summer: " << a_day.month() << "/" << a_day.day() << "/" a_day.year() <<std::endl;
    a_day.updateMonth(9);
    std::cout << "Autumn: " << a_day.month() << "/" << a_day.day() << "/" a_day.year()<< std::endl;
    return 0;
}