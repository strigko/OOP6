#include "MyString.h"
#include <iostream>

unsigned int MyString::str_len(const char* str) {
    unsigned int len = 0;
    while (str && str[len] != '\0') len++;
    return len;
}

void MyString::str_copy(char* dest, const char* src) {
    while (src && *src) {
        *dest++ = *src++;
    }
    *dest = '\0';
}

void MyString::str_ncopy(char* dest, const char* src, unsigned int n) {
    unsigned int i = 0;
    while (src && src[i] != '\0' && i < n) {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

MyString::MyString() : data(new char[1] {'\0'}), length(0) {}

MyString::MyString(const char* str) {
    length = str_len(str);
    data = new char[length + 1];
    str_copy(data, str);
}

MyString::MyString(const MyString& other) {
    length = other.length;
    data = new char[length + 1];
    str_copy(data, other.data);
}

MyString::~MyString() {
    delete[] data;
}

unsigned int MyString::size() const {
    return length;
}

bool MyString::empty() const {
    return length == 0;
}

const char* MyString::c_str() const {
    return data;
}

char& MyString::at(unsigned int index) {
    if (index >= length) {
        static char dummy = '\0';
        return dummy;
    }
    return data[index];
}

void MyString::push_back(char c) {
    char* newData = new char[length + 2];
    str_copy(newData, data);
    newData[length] = c;
    newData[length + 1] = '\0';
    delete[] data;
    data = newData;
    length++;
}

void MyString::pop_back() {
    if (length > 0) {
        data[length - 1] = '\0';
        length--;
    }
}

void MyString::clear() {
    delete[] data;
    data = new char[1] {'\0'};
    length = 0;
}

void MyString::append(const char* str) {
    if (!str) return;
    unsigned int addLen = str_len(str);
    char* newData = new char[length + addLen + 1];
    str_copy(newData, data);
    str_copy(newData + length, str);
    delete[] data;
    data = newData;
    length += addLen;
}

void MyString::assign(const char* str) {
    delete[] data;
    if (str) {
        length = str_len(str);
        data = new char[length + 1];
        str_copy(data, str);
    }
    else {
        data = new char[1] {'\0'};
        length = 0;
    }
}

int MyString::find(char c) const {
    for (unsigned int i = 0; i < length; i++) {
        if (data[i] == c) return static_cast<int>(i);
    }
    return -1;
}

MyString MyString::substr(unsigned int pos, unsigned int count) const {
    if (pos >= length) return MyString("");
    if (pos + count > length) count = length - pos;

    char* buffer = new char[count + 1];
    str_ncopy(buffer, data + pos, count);
    MyString result(buffer);
    delete[] buffer;
    return result;
}

void MyString::resize(unsigned int newSize) {
    char* newData = new char[newSize + 1];
    if (newSize < length) {
        str_ncopy(newData, data, newSize);
    }
    else {
        str_copy(newData, data);
        for (unsigned int i = length; i < newSize; i++) {
            newData[i] = '\0';
        }
        newData[newSize] = '\0';
    }
    delete[] data;
    data = newData;
    length = newSize;
}

MyString& MyString::operator=(const MyString& other) {
    if (this == &other) return *this;

    delete[] data;
    length = other.length;
    data = new char[length + 1];
    str_copy(data, other.data);

    return *this;
}

MyString& MyString::operator=(MyString&& other)
{
    if (this != &other) {
        delete[] data;

        data = other.data;
        length = other.length;

        other.data = new char[1] {'\0'};
        other.length = 0;
    }
    return *this;
}
