#include <iostream>
using namespace std;
int evenCount(const int* a, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (*(a + 1) % 2 == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    int size;
    cin >> size;

    int arr[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    cout << evenCount(arr, size) << endl;
}


//
// Created by Shahzodaxon Anvarova on 14/11/25.
//