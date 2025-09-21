#include <iostream>
#include "MyString.h"

int main() {
    MyString s("Hello");
    s.push_back('!');
    std::cout << s.c_str() << " size=" << s.size() << "\n";

    s.append(" World");
    std::cout << s.c_str() << "\n";

    s.pop_back();
    std::cout << s.c_str() << "\n";

    MyString sub = s.substr(6, 5);
    std::cout << "substr: " << sub.c_str() << "\n";

    std::cout << "find 'W': " << s.find('W') << "\n";

    s.resize(20);
    std::cout << "after resize(20): size=" << s.size() << "\n";

    s.clear();
    std::cout << "cleared: " << (s.empty() ? "empty" : "not empty") << "\n";

    MyString s1("HELLO");
    MyString s2("WORLD");

    s2 = s1;

    std::cout << "s1: " << s1.c_str() << "\n";
    std::cout << "s2: " << s2.c_str() << "\n";

    MyString a("Hello");
    MyString b("World");

    b = std::move(a);

    std::cout << "b: " << b.c_str() << "\n";
    std::cout << "a: " << a.c_str() << "\n";
}