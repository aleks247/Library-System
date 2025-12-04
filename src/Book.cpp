#include "Book.h"
#include <stdexcept>

int Book::totalBooks = 0;

Book::Book()
    : title("Untitled"), author(), year(2000), price(0.0), isbn("0000")
{
    totalBooks++;
}

Book::Book(const std::string& title, const Author& author, int year,
           double price, const std::string& isbn)
    : title(title), author(author), year(year), price(price), isbn(isbn)
{
    setYear(year);
    setPrice(price);
    totalBooks++;
}

const std::string& Book::getTitle() const { return title; }
const Author& Book::getAuthor() const { return author; }
int Book::getYear() const { return year; }
double Book::getPrice() const { return price; }
const std::string& Book::getISBN() const { return isbn; }

void Book::setYear(int y) {
    if (y < 1500 || y > 2025) throw std::invalid_argument("Invalid year");
    year = y;
}

void Book::setPrice(double p) {
    if (p < 0) throw std::invalid_argument("Price cannot be negative");
    price = p;
}

std::string Book::to_string() const {
    return title + " (" + isbn + ")";
}

int Book::getTotalBooks() { return totalBooks; }
