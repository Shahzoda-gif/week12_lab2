#include <iostream>
using namespace std;

void power(double* n, int* p) {
    double i = 1;
    double num = *n;
    while (i < *p) {
        *n *= num;
        i++;
    }

}
int main() {
    double num;
    int p;
    cout << "Enter number: ";
    cin >> num;
    cout << "Enter power: ";
    cin >> p;
    power(&num, &p);
    cout << num << endl;

    return 0;
}

//
// Created by Shahzodaxon Anvarova on 14/11/25.
//