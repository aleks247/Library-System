#include <iostream>
#include "Library.h"

int main() {
    Library lib;

    Author rowling("J. K. Rowling", 1965);
    Author tolkien("J. R. R. Tolkien", 1892);

    Book hp1("Harry Potter and the Philosopher's Stone", rowling, 1997, 20.0, "HP001");
    Book hp2("Harry Potter and the Chamber of Secrets", rowling, 1998, 22.0, "HP002");
    Book lotr("The Lord of the Rings", tolkien, 1954, 30.0, "LOTR001");

    lib.addBook(hp1);
    lib.addBook(hp2);
    lib.addBook(lotr);

    Member m1("Ivan Ivanov", "M001", 2020);
    Member m2("Maria Petrova", "M002", 2021);

    lib.addMember(m1);
    lib.addMember(m2);

    std::cout << lib.to_string() << "\n\n";

    if (lib.loanBook("HP001", "M001", "2025-12-01", "2025-12-15"))
        std::cout << "Book HP001 loaned to M001 successfully.\n";
    else
        std::cout << "Failed to loan HP001.\n";

    if (lib.loanBook("LOTR001", "M002", "2025-12-02", "2025-12-20"))
        std::cout << "Book LOTR001 loaned to M002 successfully.\n";
    else
        std::cout << "Failed to loan LOTR001.\n";

    if (!lib.loanBook("HP001", "M002", "2025-12-05", "2025-12-20"))
        std::cout << "Book HP001 is already loaned. Cannot loan to M002.\n";

    std::cout << "\nLibrary after loans:\n" << lib.to_string() << "\n\n";

    lib.returnBook("HP001", "M001");
    std::cout << "Book HP001 returned by M001.\n";

    std::cout << "\nLibrary after return:\n" << lib.to_string() << "\n\n";

    std::vector<Book> rowlingBooks = lib.findByAuthor("J. K. Rowling");
    std::cout << "Books by J. K. Rowling:\n";
    for (const auto& b : rowlingBooks)
        std::cout << "- " << b.to_string() << "\n";

    return 0;
}
