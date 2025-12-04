#include "Author.h"
#include <stdexcept>

Author::Author(const std::string& name, int birthYear)
    : name(name)
{
    setBirthYear(birthYear);
}

const std::string& Author::getName() const { return name; }
int Author::getBirthYear() const { return birthYear; }

void Author::setBirthYear(int y) {
    if (y < 1850 || y > 2025)
        throw std::invalid_argument("Invalid birth year");
    birthYear = y;
}

std::string Author::to_string() const {
    return "Author: " + name + " (" + std::to_string(birthYear) + ")";
}
