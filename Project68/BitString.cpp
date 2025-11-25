#define _CRT_SECURE_NO_WARNINGS
#include "BitString.h"

BitString::BitString() : String() {}

bool BitString::isValid(const char* str) const {
    for (int i = 0; str[i]; i++)
        if (str[i] != '0' && str[i] != '1')
            return false;
    return true;
}

BitString::BitString(const char* str) {
    if (!isValid(str)) {
        data = new char[1];
        data[0] = '\0';
    }
    else {
        data = new char[strlen(str) + 1];
        strcpy(data, str);
    }
}

BitString::BitString(const BitString& other)
    : String(other) {
}

BitString& BitString::operator=(const BitString& other) {
    String::operator=(other);
    return *this;
}

long long BitString::toNumber() const {
    long long num = 0;
    for (int i = 0; data[i]; i++) {
        num <<= 1;
        if (data[i] == '1') num |= 1;
    }
    return num;
}

void BitString::fromNumber(long long num) {
    char buffer[65];
    int pos = 64;
    buffer[pos] = '\0';

    unsigned long long x = (unsigned long long)num;

    do {
        buffer[--pos] = (x & 1) ? '1' : '0';
        x >>= 1;
    } while (x);

    delete[] data;
    data = new char[strlen(buffer + pos) + 1];
    strcpy(data, buffer + pos);
}

void BitString::changeSign() {
    long long num = toNumber();
    num = -num;
    fromNumber(num);
}

BitString BitString::operator+(const BitString& other) const {
    long long sum = toNumber() + other.toNumber();
    BitString tmp;
    tmp.fromNumber(sum);
    return tmp;
}

BitString& BitString::operator+=(const BitString& other) {
    long long sum = toNumber() + other.toNumber();
    fromNumber(sum);
    return *this;
}

bool BitString::operator==(const BitString& other) const {
    return strcmp(data, other.data) == 0;
}

bool BitString::operator!=(const BitString& other) const {
    return !(*this == other);
}
