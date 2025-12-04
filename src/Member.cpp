#include "Member.h"
#include <stdexcept>

Member::Member(const std::string& name,
               const std::string& id,
               int yearJoined)
    : name(name), memberId(id), yearJoined(yearJoined)
{
    if (id.empty()) throw std::invalid_argument("memberId cannot be empty");
}

const std::string& Member::getName() const { return name; }
const std::string& Member::getId() const { return memberId; }

std::string Member::to_string() const {
    return "Member: " + name + " (" + memberId + ")";
}
