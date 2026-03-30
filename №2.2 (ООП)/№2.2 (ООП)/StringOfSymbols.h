#pragma once
#include <iostream>
#include <string>

class StringOfSymbols {
private:
    char* str;
    int first;
    int second;

public:
    // Конструктори та деструктор
    StringOfSymbols();
    StringOfSymbols(const char* s, int f = 0, int snd = 0);
    StringOfSymbols(const StringOfSymbols& other);
    ~StringOfSymbols();

    // Оператори
    StringOfSymbols& operator=(const StringOfSymbols& other);
    operator std::string() const;

    // Варіант 16: Дружні функції для доступу до private полів
    friend StringOfSymbols operator+(const StringOfSymbols& a, const StringOfSymbols& b);
    friend StringOfSymbols operator-(const StringOfSymbols& a, const char* sub);
    friend int operator*(const StringOfSymbols& a, const char* sub); // Виправлено синтаксис

    // Ввід та вивід
    friend std::ostream& operator<<(std::ostream& out, const StringOfSymbols& a);
    friend std::istream& operator>>(std::istream& in, StringOfSymbols& a);
};
