#pragma once
using namespace std;
class DynamicArray
{
    int* arr;
    int _size;
    int _capacity;

    void resize(int newCapacity);

public:
    DynamicArray(int size, int capacity);
    DynamicArray(int capacity);
    DynamicArray(const DynamicArray& other);
    DynamicArray(DynamicArray&& other);
    ~DynamicArray();

    int& operator[](int index);
    void operator+=(int value);
    DynamicArray operator+(const DynamicArray& other) const;
    DynamicArray& operator=(const DynamicArray& other);
    DynamicArray& operator= (DynamicArray&& other);
    bool operator==(const DynamicArray& other) const;

    void print() const;

    void add(int value);
    void remove(int index);
    int get(int index);
    int size() const;
    int capacity() const;
};