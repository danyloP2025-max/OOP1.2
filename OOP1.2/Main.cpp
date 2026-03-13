#include <iostream>
#include <Windows.h> 
#include "Book.h"

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "--- Демонстрація роботи класу Книга ---" << std::endl;
    Book myBook = makeBook("Джордж Орвелл", "1984", "А-БА-БА-ГА-ЛА-МА-ГА", 1949);
    myBook.Display();
    std::cout << "\nВведіть дані для нової книги:" << std::endl;
    Book userBook;
    userBook.Read();
    userBook.Display();

    std::string searchAuthor;
    std::cout << "\nВведіть автора для пошуку: ";
    std::cin.ignore();
    std::getline(std::cin, searchAuthor);

    if (userBook.MatchesCriterion(searchAuthor, 0)) {
        std::cout << "Знайдено! Ця книга належить автору: " << searchAuthor << std::endl;
    }
    else {
        std::cout << "Книга за вказаним автором не знайдена." << std::endl;
    }

    std::cout << "\nЗмінюємо рік видання через Setter на 2024..." << std::endl;
    userBook.SetYear(2024);
    std::cout << "Новий рік: " << userBook.GetYear() << std::endl;

    return 0;
}