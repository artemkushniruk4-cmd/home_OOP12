#include <iostream>
using namespace std;

#include "Pet.h"
#include "String.h"
#include "BitString.h"

int main() {

    cout << "======================" << endl;
    cout << "   TASK 1" << endl;
    cout << "======================\n" << endl;

    Dog d("Bobby");
    Cat c("Murka");
    Parrot p("Kesha");

    d.print();
    c.print();
    p.print();

    cout << "\n\n======================" << endl;
    cout << "   TASK 2" << endl;
    cout << "======================\n" << endl;

    cout << "--- Working with class String ---" << endl;
    String s1("Hello");
    String s2("World");

    cout << "s1 = "; s1.print();
    cout << "s2 = "; s2.print();

    String s3 = s1 + String(" ") + s2;
    cout << "s1 + s2 = "; s3.print();

    s1 += s2;
    cout << "s1 += s2 => "; s1.print();

    cout << "s1 == s2 ? " << (s1 == s2 ? "YES" : "NO") << endl;


    cout << "\n--- Working with BitString ---" << endl;

    BitString b1("1010");
    BitString b2("111");

    cout << "b1 = "; b1.print();
    cout << "b2 = "; b2.print();

    BitString b3 = b1 + b2;
    cout << "b1 + b2 = "; b3.print();

    b3.changeSign();
    cout << "changeSign(b3) => "; b3.print();

    cout << "b1 == b2 ? " << (b1 == b2 ? "YES" : "NO") << endl;

    return 0;
}
