#include "Book.h"
#include <iostream>

void Book::SetYear(int value) {
    if (value > 0 && value <= 2026) year = value;
    else year = 0; // Або інше дефолтне значення
}

bool Book::Init(std::string a, std::string t, std::string p, int y) {
    if (y > 0 && y <= 2026 && !a.empty() && !t.empty() && !p.empty()) {
        author = a;
        title = t;
        publisher = p;
        year = y;
        return true;
    }
    return false;
}

void Book::Read() {
    std::string a, t, p;
    int y;
    std::cout << "Автор: "; std::cin >> a;
    std::cout << "Назва: "; std::cin >> t;
    std::cout << "Видавництво: "; std::cin >> p;
    std::cout << "Рік: "; std::cin >> y;

    if (!Init(a, t, p, y)) {
        std::cout << "Помилкові дані!\n";
    }
}

void Book::Display() const {
    std::cout << "Книга: " << author << " - " << title << " (" << year << ")" << std::endl;
}

bool Book::MatchesCriterion(std::string searchAuthor, int searchYear) const {
    return (author == searchAuthor || year == searchYear);
}

Book makeBook(std::string author, std::string title, std::string publisher, int year) {
    Book obj;
    if (!obj.Init(author, title, publisher, year)) {
        std::cout << "Error: Invalid parameters for makeBook" << std::endl;
        exit(1);
    }
    return obj;
}