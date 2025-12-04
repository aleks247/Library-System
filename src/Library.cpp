#include "Library.h"

void Library::addBook(const Book& b) { books.push_back(b); }
void Library::addMember(const Member& m) { members.push_back(m); }

bool Library::hasBook(const std::string& isbn) const {
    for (const auto& b : books)
        if (b.getISBN() == isbn)
            return true;
    return false;
}

bool Library::isBookAvailable(const std::string& isbn) const {
    for (const auto& l : loans)
        if (l.getISBN() == isbn && !l.isReturned())
            return false;
    return true;
}

bool Library::loanBook(const std::string& isbn, const std::string& memberId,
                       const std::string& start, const std::string& due) {
    if (!hasBook(isbn) || !isBookAvailable(isbn))
        return false;

    loans.emplace_back(isbn, memberId, start, due);
    return true;
}

bool Library::returnBook(const std::string& isbn, const std::string& memberId) {
    for (auto& l : loans)
        if (l.getISBN() == isbn && l.getMemberId() == memberId && !l.isReturned()) {
            l.markReturned();
            return true;
        }
    return false;
}

std::vector<Book> Library::findByAuthor(const std::string& name) const {
    std::vector<Book> result;
    for (const auto& b : books)
        if (b.getAuthor().getName() == name)
            result.push_back(b);
    return result;
}

std::string Library::to_string() const {
    int active = 0;
    for (const auto& l : loans)
        if (!l.isReturned()) active++;

    return "Library: " + std::to_string(books.size()) + " books, " +
           std::to_string(members.size()) + " members, " +
           std::to_string(active) + " active loans";
}
