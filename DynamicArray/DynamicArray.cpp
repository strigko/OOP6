#include "DynamicArray.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

DynamicArray::DynamicArray(int size, int capacity) {
	_capacity = capacity;
	_size = size <= capacity ? size : capacity;
	arr = new int[_capacity];
	for (int i = 0; i < _size; i++) arr[i] = 0;
	cout << "Created dynamic array successfully\n";
}


DynamicArray::DynamicArray(int capacity) {
	srand(static_cast<unsigned int>(time(0)));
	_capacity = capacity;
	_size = capacity;
	arr = new int[_capacity];
	for (int i = 0; i < _size; i++) arr[i] = rand() % 100 + 1;
}

DynamicArray::~DynamicArray()
{
	delete[] arr;
}

void DynamicArray::add(int value) {
	if (_size >= _capacity) resize(_capacity * 2);
	arr[_size++] = value;
}

void DynamicArray::remove(int index) {
	if (index < 0 || index >= _size) return;
	for (int i = index; i < _size - 1; i++) arr[i] = arr[i + 1];
	_size--;
}

int DynamicArray::get(int index) {
	if (index < 0 || index >= _size) {
		cout << "Invalid index\n";
		static int dummy = 0;
		return dummy;
	}
	return arr[index];
}

int DynamicArray::size() const { return _size; }
int DynamicArray::capacity() const { return _capacity; }

void DynamicArray::resize(int newCapacity) {
	int* newArr = new int[newCapacity];
	for (int i = 0; i < _size; i++) newArr[i] = arr[i];
	delete[] arr;
	arr = newArr;
	_capacity = newCapacity;
}

void DynamicArray::operator+=(int value) {
	if (_size >= _capacity) {
		resize(_capacity * 2);
	}
	arr[_size++] = value;
}

int& DynamicArray::operator[](int index) {
	if (index < 0 || index >= _size) {
		throw out_of_range("Index out of bounds");
	}
	return arr[index];
}

DynamicArray DynamicArray::operator+(const DynamicArray& other) const {
	DynamicArray result(_size + other._size, _size + other._size);

	for (int i = 0; i < _size; i++) {
		result.arr[i] = arr[i];
	}

	for (int i = 0; i < other._size; i++) {
		result.arr[_size + i] = other.arr[i];
	}

	return result;
}
DynamicArray::DynamicArray(const DynamicArray& other) {
	_capacity = other._capacity;
	_size = other._size;
	arr = new int[_capacity];
	for (int i = 0; i < _size; i++) {
		arr[i] = other.arr[i];
	}
}
void DynamicArray::print() const {
	for (int i = 0; i < _size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}
bool DynamicArray::operator==(const DynamicArray& other) const {
	if (_size != other._size) return false;
	for (int i = 0; i < _size; i++) {
		if (arr[i] != other.arr[i]) return false;
	}
	return true;
}

DynamicArray& DynamicArray::operator=(const DynamicArray& other) {
	if (this != &other) {
		delete[] arr;

		_capacity = other._capacity;
		_size = other._size;
		arr = new int[_capacity];
		for (int i = 0; i < _size; i++) {
			arr[i] = other.arr[i];
		}
	}
	return *this;
}

DynamicArray::DynamicArray(DynamicArray&& other)
	: arr(other.arr), _size(other._size), _capacity(other._capacity) {
	other.arr = nullptr;
	other._size = 0;
	other._capacity = 0;
}

DynamicArray& DynamicArray::operator=(DynamicArray&& other) {
	if (this != &other) {
		delete[] arr;
		arr = other.arr;
		_size = other._size;
		_capacity = other._capacity;

		other.arr = nullptr;
		other._size = 0;
		other._capacity = 0;
	}
	return *this;
}