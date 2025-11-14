#include <iostream>
using namespace std;

void swap(int *arr1, int *arr2, int size) {
    for (int i = 0; i < size; i++) {
        int temp = *(arr1 + 1);
        *(arr1 + 1) = *(arr2 + 1);
        *(arr2 + 1) = temp;

    }
}
int main() {
    int size;
    cin >> size;

    int arr1[size], arr2[size];
    for (int i = 0; i < size; i++) {
        cin >> arr1[i];
    }
    for (int i = 0; i < size; i++) {
        cin >> arr2[i];
    }
    swap(arr1, arr2, size);

    cout << "Array 1: ";
    for (int i = 0; i < size; i++) {
        cout << arr1[i] << " ";
    }
    cout << "\nArray 2: ";
    for (int i = 0; i < size; i++) {
        cout << arr2[i] << " ";
    }

}

//
// Created by Shahzodaxon Anvarova on 14/11/25.
//