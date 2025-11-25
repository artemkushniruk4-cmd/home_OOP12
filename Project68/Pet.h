#ifndef PET_H
#define PET_H

#include <string>
#include <iostream>
using namespace std;

class Pet {
protected:
    string name;
    string characteristic;

public:
    Pet(const string& name, const string& characteristic)
        : name(name), characteristic(characteristic) {
    }

    virtual ~Pet() {}

    virtual void print() const {
        cout << "Name: " << name
            << ", Characteristic: " << characteristic << endl;
    }
};

class Dog : public Pet {
public:
    Dog(const string& name)
        : Pet(name, "Faithful, friendly, guards the home") {
    }

    void print() const override {
        cout << "Dog -> ";
        Pet::print();
    }
};

class Cat : public Pet {
public:
    Cat(const string& name)
        : Pet(name, "Independent, soft, curious") {
    }

    void print() const override {
        cout << "Cat -> ";
        Pet::print();
    }
};

class Parrot : public Pet {
public:
    Parrot(const string& name)
        : Pet(name, "Talks, colorful, cheerful") {
    }

    void print() const override {
        cout << "Parrot -> ";
        Pet::print();
    }
};

#endif
