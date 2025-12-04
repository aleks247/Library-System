#include "Loan.h"
#include <stdexcept>

Loan::Loan(const std::string& isbn, const std::string& memberId,
           const std::string& start, const std::string& due)
    : isbn(isbn), memberId(memberId),
      startDate(start), dueDate(due), returned(false)
{
    if (due < start)
        throw std::invalid_argument("dueDate cannot be earlier than startDate");
}

void Loan::markReturned() { returned = true; }
bool Loan::isReturned() const { return returned; }

bool Loan::isOverdue(const std::string& today) const {
    return (!returned && today > dueDate);
}

const std::string& Loan::getISBN() const { return isbn; }
const std::string& Loan::getMemberId() const { return memberId; }

std::string Loan::to_string() const {
    return isbn + " loaned to " + memberId;
}
