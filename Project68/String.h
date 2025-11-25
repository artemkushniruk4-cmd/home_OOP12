#ifndef STRING_H
#define STRING_H

#include <cstring>
#include <iostream>
using namespace std;

class String {
protected:
    char* data;

public:
    String();                 
    String(const char* str);    
    String(const String& other);   

    String& operator=(const String& other);
    ~String();

    int length() const;
    void clear();

  
    String operator+(const String& other) const;
    String& operator+=(const String& other);

    bool operator==(const String& other) const;
    bool operator!=(const String& other) const;

    void print() const {
        cout << data << endl;
    }
};

#endif
