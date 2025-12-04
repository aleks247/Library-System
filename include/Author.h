#ifndef AUTHOR_H
#define AUTHOR_H

#include <string>

class Author {
private:
    std::string name;
    int birthYear;

public:
    Author(const std::string& name = "Unknown", int birthYear = 1900);

    const std::string& getName() const;
    int getBirthYear() const;

    void setBirthYear(int y);
    std::string to_string() const;
};

#endif
