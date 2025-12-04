#ifndef MEMBER_H
#define MEMBER_H

#include <string>

class Member {
private:
    std::string name;
    std::string memberId;
    int yearJoined;

public:
    Member(const std::string& name = "Unknown",
           const std::string& id = "none",
           int yearJoined = 2000);

    const std::string& getName() const;
    const std::string& getId() const;

    std::string to_string() const;
};

#endif
