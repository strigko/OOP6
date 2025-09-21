#pragma once
class MyString
{
	char* data;
	size_t length;

    static unsigned int str_len(const char* str);
    static void str_copy(char* dest, const char* src);
    static void str_ncopy(char* dest, const char* src, unsigned int n);

public:
    MyString();
    MyString(const char* str);
    MyString(const MyString& other);

    ~MyString();

    unsigned int size() const;
    bool empty() const;
    const char* c_str() const;
    char& at(unsigned int index);

    void push_back(char c);
    void pop_back();
    void clear();
    void append(const char* str);
    void assign(const char* str);

    int find(char c) const;
    MyString substr(unsigned int pos, unsigned int count) const;
    void resize(unsigned int newSize);
    MyString& operator=(const MyString& other);
    MyString& operator=(MyString&& other);
};

