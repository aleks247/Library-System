#ifndef LOAN_H
#define LOAN_H

#include <string>

class Loan {
private:
    std::string isbn;
    std::string memberId;
    std::string startDate;
    std::string dueDate;
    bool returned;

public:
    Loan(const std::string& isbn,
         const std::string& memberId,
         const std::string& start,
         const std::string& due);

    void markReturned();
    bool isReturned() const;
    bool isOverdue(const std::string& today) const;

    const std::string& getISBN() const;
    const std::string& getMemberId() const;

    std::string to_string() const;
};

#endif
