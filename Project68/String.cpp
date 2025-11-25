#define _CRT_SECURE_NO_WARNINGS
#include "String.h"

String::String() {
    data = new char[1];
    data[0] = '\0';
}

String::String(const char* str) {
    data = new char[strlen(str) + 1];
    strcpy(data, str);
}

String::String(const String& other) {
    data = new char[strlen(other.data) + 1];
    strcpy(data, other.data);
}

String& String::operator=(const String& other) {
    if (this != &other) {
        delete[] data;
        data = new char[strlen(other.data) + 1];
        strcpy(data, other.data);
    }
    return *this;
}

String::~String() {
    delete[] data;
}

int String::length() const {
    return strlen(data);
}

void String::clear() {
    delete[] data;
    data = new char[1];
    data[0] = '\0';
}

String String::operator+(const String& other) const {
    int newLen = length() + other.length();
    char* buff = new char[newLen + 1];

    strcpy(buff, data);
    strcat(buff, other.data);

    String result(buff);
    delete[] buff;
    return result;
}

String& String::operator+=(const String& other) {
    int newLen = length() + other.length();

    char* buff = new char[newLen + 1];
    strcpy(buff, data);
    strcat(buff, other.data);

    delete[] data;
    data = buff;

    return *this;
}

bool String::operator==(const String& other) const {
    return strcmp(data, other.data) == 0;
}

bool String::operator!=(const String& other) const {
    return !(*this == other);
}
