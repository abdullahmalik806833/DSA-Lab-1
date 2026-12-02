#include <iostream>
using namespace std;

const int CAPACITY = 10;

// ---------- FUNCTIONS (above main) ----------
void display(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << "   (size = " << size << ")" << endl;
}

int deleteAt(int arr[], int size, int pos)
{
    if (size == 0)
    { // 1. is the array empty?
        cout << "Array is empty\n";
        return size;
    }
    if (pos < 0 || pos >= size)
    { // 2. is the position valid?
        cout << "Invalid position\n";
        return size;
    }
    for (int i = pos; i < size - 1; i++) // 3. shift left, from the position
        arr[i] = arr[i + 1];
    return size - 1; // 4. return the new size
}

// ---------- MAIN ----------
int main()
{
    int arr[CAPACITY] = {10, 20, 30, 40, 50};
    int size = 5;

    cout << "Original:          ";
    display(arr, size);

    size = deleteAt(arr, size, 0); // first
    cout << "Delete first:      ";
    display(arr, size);

    size = deleteAt(arr, size, 1); // middle
    cout << "Delete index 1:    ";
    display(arr, size);

    size = deleteAt(arr, size, size - 1); // last
    cout << "Delete last:       ";
    display(arr, size);

    size = deleteAt(arr, size, 10); // invalid position test

    return 0;
}
