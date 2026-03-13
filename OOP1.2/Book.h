#pragma once
#include <string>

class Book {
private:
    std::string author;
    std::string title;
    std::string publisher;
    int year;

public:
    // Геттери (константні методи зчитування)
    std::string GetAuthor() const { return author; }
    std::string GetTitle() const { return title; }
    std::string GetPublisher() const { return publisher; }
    int GetYear() const { return year; }

    // Сеттери (методи запису з контролем)
    void SetAuthor(std::string value) { if (!value.empty()) author = value; }
    void SetTitle(std::string value) { if (!value.empty()) title = value; }
    void SetPublisher(std::string value) { if (!value.empty()) publisher = value; }
    void SetYear(int value);

    // Обов'язкові методи
    bool Init(std::string author, std::string title, std::string publisher, int year);
    void Read();
    void Display() const;

    // Специфічний метод для варіанту 17
    bool MatchesCriterion(std::string searchAuthor, int searchYear) const;
};

// Зовнішня функція
Book makeBook(std::string author, std::string title, std::string publisher, int year);