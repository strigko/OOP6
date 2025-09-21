#include "DynamicArray.h"
#include <iostream>
using namespace std;

int main() {
    DynamicArray arr1(5);
    DynamicArray arr2(3, 5);

    cout << "Array 1: "; arr1.print();
    cout << "Array 2: "; arr2.print();

    cout << "arr1[2]: " << arr1[2] << endl;
    arr2[1] = 42;
    cout << "After setting arr2[1]=42: "; arr2.print();

    arr1.add(99);
    arr2 += 88;
    cout << "After adding elements: \n";
    cout << "arr1: "; arr1.print();
    cout << "arr2: "; arr2.print();

    arr1.remove(0);
    cout << "After removing arr1[0]: "; arr1.print();

    DynamicArray arr3 = arr1 + arr2;
    cout << "Merged array: "; arr3.print();

    cout << "arr1 == arr2? " << (arr1 == arr2 ? "Yes" : "No") << endl;

    DynamicArray arr4 = arr3;
    cout << "Copied array arr4: "; arr4.print();

    DynamicArray arr5 = std::move(arr4);
    cout << "Moved arr4 into arr5 :"; arr5.print();
    cout << "Arr4 after moving: "; arr4.print();

    DynamicArray arr6(2);
    arr6 = std::move(arr5);
    cout << "Moved arr5 into arr6 :"; arr6.print();
    cout << "Arr5 after moving: "; arr5.print();
}
