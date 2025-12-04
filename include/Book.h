#ifndef BOOK_H
#define BOOK_H

#include <string>
#include "Author.h"

class Book {
private:
    std::string title;
    Author author;
    int year;
    double price;
    std::string isbn;

public:
    static int totalBooks;

    Book();
    Book(const std::string& title, const Author& author,
         int year, double price, const std::string& isbn);

    // Rule of 5 — default е най-добрият вариант
    Book(const Book&) = default;
    Book(Book&&) noexcept = default;
    Book& operator=(const Book&) = default;
    Book& operator=(Book&&) noexcept = default;
    ~Book() = default;

    const std::string& getTitle() const;
    const Author& getAuthor() const;
    int getYear() const;
    double getPrice() const;
    const std::string& getISBN() const;

    void setYear(int y);
    void setPrice(double p);

    std::string to_string() const;
    static int getTotalBooks();
};

#endif
