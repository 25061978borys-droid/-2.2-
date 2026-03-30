#define _CRT_SECURE_NO_WARNINGS

#include "StringOfSymbols.h"
#include <cstring>

StringOfSymbols::StringOfSymbols() : first(0), second(0) {
    str = new char[1];
    str[0] = '\0';
}

StringOfSymbols::StringOfSymbols(const char* s, int f, int snd) : first(f), second(snd) {
    str = new char[strlen(s) + 1];
    strcpy(str, s);
}

StringOfSymbols::StringOfSymbols(const StringOfSymbols& other) : first(other.first), second(other.second) {
    str = new char[strlen(other.str) + 1];
    strcpy(str, other.str);
}

StringOfSymbols::~StringOfSymbols() {
    delete[] str;
}

StringOfSymbols& StringOfSymbols::operator=(const StringOfSymbols& other) {
    if (this != &other) {
        delete[] str;
        str = new char[strlen(other.str) + 1];
        strcpy(str, other.str);
        first = other.first;
        second = other.second;
    }
    return *this;
}

StringOfSymbols::operator std::string() const {
    return std::string(str);
}

// Варіант 16: Конкатенація (+)
StringOfSymbols operator+(const StringOfSymbols& a, const StringOfSymbols& b) {
    char* temp = new char[strlen(a.str) + strlen(b.str) + 1];
    strcpy(temp, a.str);
    strcat(temp, b.str);
    StringOfSymbols res(temp, a.first, a.second);
    delete[] temp;
    return res;
}

// Варіант 16: Видалення підрядка (-)
StringOfSymbols operator-(const StringOfSymbols& a, const char* sub) {
    std::string s = a.str;
    size_t pos = s.find(sub);
    if (pos != std::string::npos) {
        s.erase(pos, strlen(sub));
    }
    return StringOfSymbols(s.c_str(), a.first, a.second);
}

// Варіант 16: Пошук позиції (*)
int operator*(const StringOfSymbols& a, const char* sub) {
    char* pos = strstr(a.str, sub);
    return pos ? (int)(pos - a.str) : -1;
}

std::ostream& operator<<(std::ostream& out, const StringOfSymbols& a) {
    out << a.str;
    return out;
}

std::istream& operator>>(std::istream& in, StringOfSymbols& a) {
    char buf[256];
    in >> buf;
    delete[] a.str;
    a.str = new char[strlen(buf) + 1];
    strcpy(a.str, buf);
    return in;
}