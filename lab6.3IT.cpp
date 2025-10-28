#include <iostream>
#include <iomanip>
using namespace std;


template <typename T>
void Create(T array[], int size);

template <typename T>
void Print(T array[], int size);

template <typename T>
T FindLowestOddElem(T array[], int size);

int main() {
    const int size = 5;

    int array[size];

    cout << "Input elements: ";
    Create(array, size);
    Print(array, size);

    int min_odd = FindLowestOddElem(array, size);

    cout << "Min lowest odd elem: " << min_odd << endl;

    return 0;
}


template <typename T>
void Create(T array[], int size) {
    for (int i = 0; i < size; ++i) {
        cin >> array[i];
    }
}

template <typename T>
void Print(T array[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << setw(4) << array[i];
    }
    cout << endl;
}


template <typename T>
T FindLowestOddElem(T array[], int size) {
    T min_odd;
    bool found = false;

    for (int i = 0; i < size; ++i) {
        if (array[i] % 2 != 0) {
            if (!found || array[i] < min_odd) {
                min_odd = array[i];
                found = true;
            }
        }
    }

    if (!found) {
        cout << "No even elements in array!" << endl;
        return 0;
    }

    return min_odd;
}