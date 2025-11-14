#include <iostream>
using namespace std;

bool isMirrored(const int* a, const int* b, int size) {
    for (int i = 0; i < size; i++) {
        if (*(a + i) != *(b + size - i - 1)) {
            return false;
        }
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
    cout << isMirrored(arr1, arr2, size);
    return 0;
}



//
// Created by Shahzodaxon Anvarova on 14/11/25.
//